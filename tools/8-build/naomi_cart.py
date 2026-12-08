#!/usr/bin/env python3
"""naomi_cart.py: the program built from C, written into a copy of your cart image. Run in the repo. Stdlib only.

    python3 tools/8-build/naomi_cart.py <your cart.bin>                 `make cart CART=...` runs this after `make c`
    python3 tools/8-build/naomi_cart.py <your cart.bin> --program <file> --out <file>

The cart's counterpart of disc.py. A NAOMI cart image starts with a header whose load table says which part of the cart is the
program: for each entry the cart offset, the address it loads at and its length, the game's entries at 0x360 and the test
program's at 0x3C0, each list ended by an offset of FFFFFFFF. The game program is the entry at cart offset 0, loaded at BASE: it
holds the header itself.

The cart is a flat .bin, or a .zip that holds exactly one file (the way a library keeps it): the output is then a .zip with that
one file under the same name.

What is written, to build/cart-cbuild/<the cart's file name>:
  - your cart image, with build/cbuild/game.bin in place of the program;
  - the header's length for that entry, when the program's size changed (a whole number of words);
  - 0xFF over what is left of the old program when the new one is shorter;
  - the spare block, when the build linked code into layout.txt's `spare` (the C that did not fit the game code): its bytes, read
    from build/cbuild/game.elf, after the end of your cart image, and one more entry in the game's load table that loads them at
    the spare address. The image is then longer than your cart;
  - the header again over the copy of it the cart carries, when layout.txt names one (`headercopy <cart offset hex>`): a game
    that compares the header it was loaded with against that copy finds the new load entry in both.
Refused, with nothing written: a file that is not a NAOMI cart, a game entry that is not at offset 0 and BASE, a program that
does not start with the cart's own header, a program that reaches anything else the cart holds (another load entry, or
bytes after the old program that are not 0x00 or 0xFF filler), a spare block that does not fit `spare` or lies on RAM another
entry loads, a load table with no entry left, and a `headercopy` offset where your cart does not hold its header.
"""
import os as _tp_os, sys as _tp_sys  # noqa: E401  every tools folder on the import path (tools/toolpath.py)
_tp_sys.path.insert(0, _tp_os.path.normpath(_tp_os.path.join(_tp_os.path.dirname(_tp_os.path.abspath(__file__)), '..')))
import toolpath  # noqa: E402,F401
import argparse
import os
import struct
import sys
import zipfile

import layout  # noqa: E402

GAME_TABLE, TEST_TABLE, ENTRIES, HEADER = 0x360, 0x3C0, 8, 0x360
COPY = 0x500        # the header with its load tables and the FF padding after them: what a copy of it holds


def table(data, at):
    """[(cart offset, address, length)] of one load table."""
    out = []
    for i in range(ENTRIES):
        o, a, n = struct.unpack_from('<III', data, at + 12 * i)
        if o == 0xFFFFFFFF:
            break
        out.append((o, a, n))
    return out


def segments(elf):
    """[(address in the 0C mirror, bytes)] of the linked file's loadable segments that hold bytes (32-bit little-endian ELF)."""
    if elf[:4] != b'\x7fELF':
        raise ValueError('the linked file is not an ELF file')
    phoff = struct.unpack_from('<I', elf, 0x1C)[0]
    phentsize, phnum = struct.unpack_from('<HH', elf, 0x2A)
    out = []
    for i in range(phnum):
        typ, off, va, _, fsz, _ = struct.unpack_from('<6I', elf, phoff + i * phentsize)
        if typ == 1 and fsz:
            out.append((layout.mirror(va), elf[off:off + fsz]))
    return sorted(out)


def split(program, elf, base, spare):
    """(the program without what was linked into spare, the spare block's bytes or None). The converted program is one flat file
    from BASE, so code linked far above it comes out as a file that runs up to there: the program ends where the last segment
    below spare ends, and the block is read from the linked file."""
    lo, hi = spare
    segs = segments(elf)
    high = [(a, b) for a, b in segs if a >= lo]
    if not high:
        return program, None
    end = max(a + len(b) for a, b in high)
    if end > hi:
        raise ValueError('the code linked into spare ends at %08X, %d bytes over its end %08X' % (end, end - hi, hi))
    block = bytearray(end - lo)
    for a, b in high:
        block[a - lo:a - lo + len(b)] = b
    low = [a + len(b) for a, b in segs if a < lo]
    if not low or max(low) > lo:
        raise ValueError('the linked file has no program below spare, or one that runs into it')
    size = max(low) - layout.mirror(base)
    if len(program) < size:
        raise ValueError('the program is %d bytes, the linked code below spare ends %d bytes after BASE' % (len(program), size))
    return program[:size], bytes(block)


def write(cart, program, base, block=None, at=None, copy=None):
    """The new cart image (bytes); ValueError with the reason when it cannot be made. block, at: the spare block and the address
    it loads at. copy: the cart offset of the cart's own copy of its header, rewritten when the header changes."""
    if cart[:5] != b'NAOMI':
        raise ValueError('not a NAOMI cart image: it does not start with "NAOMI"')
    game, test = table(cart, GAME_TABLE), table(cart, TEST_TABLE)
    if not game or game[0][0] != 0 or game[0][1] != base:
        raise ValueError('the game program is not the load entry at cart offset 0 and %08X: %s'
                         % (base, ', '.join('%X at %08X' % (o, a) for o, a, _ in game) or 'no entry'))
    old = game[0][2]
    if copy is not None and cart[copy:copy + COPY] != cart[:COPY]:
        raise ValueError('layout.txt: headercopy %X: your cart does not hold a copy of its header there' % copy)
    if program[:HEADER] != cart[:HEADER]:
        raise ValueError('the program does not start with this cart\'s header: it was built from another cart')
    new = (len(program) + 3) & ~3
    others = [o for o, _, _ in game[1:] + test if o > 0]
    limit = min(others + [len(cart)])
    if new > limit:
        raise ValueError('the program is %d bytes and the cart has room for %d before what comes next at %X: %d over'
                         % (new, limit, limit, new - limit))
    if new > old and cart[old:new].strip(b'\x00\xff'):
        raise ValueError('the program is %d bytes longer than the original and the cart holds data there (%X-%X)'
                         % (new - old, old, new))
    out = bytearray(cart)
    out[:len(program)] = program
    if new < old:
        out[len(program):old] = b'\xff' * (old - len(program))
    struct.pack_into('<I', out, GAME_TABLE + 8, new)
    if block:
        n = (len(block) + 3) & ~3
        for o, a, m in game:
            if layout.mirror(a) < layout.mirror(at) + n and layout.mirror(at) < layout.mirror(a) + (new if o == 0 else m):
                raise ValueError('the spare block (%08X, %d bytes) lies on RAM the entry at cart offset %X loads' % (at, n, o))
        i = len(game)
        if i + 1 >= ENTRIES:
            raise ValueError('the game\'s load table has no entry left for the spare block')
        out += b'\xff' * (-len(out) % 4)
        struct.pack_into('<III', out, GAME_TABLE + 12 * i, len(out), at, n)
        struct.pack_into('<I', out, GAME_TABLE + 12 * (i + 1), 0xFFFFFFFF)
        out += block + b'\xff' * (n - len(block))
    if copy is not None:
        out[copy:copy + COPY] = out[:COPY]
    return bytes(out)


def read_cart(path):
    """(the cart image, the name of the file inside the .zip or None)."""
    if not zipfile.is_zipfile(path):
        return open(path, 'rb').read(), None
    with zipfile.ZipFile(path) as z:
        names = [n for n in z.namelist() if not n.endswith('/')]
        if len(names) != 1:
            raise ValueError('%s holds %d files: a cart .zip holds exactly one' % (path, len(names)))
        return z.read(names[0]), names[0]


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('cart')
    ap.add_argument('--program', default='build/cbuild/game.bin')
    ap.add_argument('--elf', default='build/cbuild/game.elf', help='the linked file the spare block is read from')
    ap.add_argument('--out')
    a = ap.parse_args()
    base = int(open('BASE').read().split()[0], 16)
    out = a.out or os.path.join('build', 'cart-cbuild', os.path.basename(a.cart))
    if os.path.exists(out) and os.path.samefile(out, a.cart):
        sys.exit('[ERROR] the output is your cart image itself: it is never written over')
    try:
        (cart, inner), program = read_cart(a.cart), open(a.program, 'rb').read()
        spare, block = layout.region('spare'), None
        if spare:
            if spare[1] is None:
                raise ValueError('layout.txt: spare needs its end as well: spare <start hex> <end hex>')
            program, block = split(program, open(a.elf, 'rb').read(), base, spare)
        copy = layout.region('headercopy')
        image = write(cart, program, base, block, spare[0] if block else None, copy[0] if copy else None)
    except (OSError, ValueError, zipfile.BadZipFile) as e:
        sys.exit('[ERROR] %s' % e)
    os.makedirs(os.path.dirname(out) or '.', exist_ok=True)
    if inner is None:
        open(out, 'wb').write(image)
    else:
        with zipfile.ZipFile(out, 'w', zipfile.ZIP_DEFLATED) as z:
            z.writestr(inner, image)
    old = table(cart, GAME_TABLE)[0][2]
    print('%s: the program is %d bytes (%+d), the rest of the cart as it was' % (out, (len(program) + 3) & ~3, ((len(program) + 3) & ~3) - old))
    if block:
        print('  spare block: %d bytes of %d at %08X, at cart offset %X' % (len(block), spare[1] - spare[0], spare[0], (len(cart) + 3) & ~3))


if __name__ == '__main__':
    main()
