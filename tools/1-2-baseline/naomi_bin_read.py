#!/usr/bin/env python3
"""naomi_bin_read.py: the game program read out of your cart image. Run in the repo. Stdlib only.

    python3 tools/1-2-baseline/naomi_bin_read.py <your cart.bin> <out file>        `make setup CART=...` runs this (setup.sh)

The cart's counterpart of gdi_read.py. A NAOMI cart has no files: its header's load table says which part of the cart is the game
program (tools/8-build/naomi_cart.py describes the table). The program is the entry at cart offset 0, loaded at BASE, and it is
written out whole, header included: the file the rest of the tools call 1ST_READ.BIN.

The cart is a flat .bin, or a .zip that holds exactly one file.
Refused, with nothing written: a file that is not a NAOMI cart, a game entry that is not at offset 0 and BASE, an entry longer
than the cart, and an out file that is the cart itself.
"""
import os as _tp_os, sys as _tp_sys  # noqa: E401  every tools folder on the import path (tools/toolpath.py)
_tp_sys.path.insert(0, _tp_os.path.normpath(_tp_os.path.join(_tp_os.path.dirname(_tp_os.path.abspath(__file__)), '..')))
import toolpath  # noqa: E402,F401
import os
import sys
import zipfile

import naomi_cart  # noqa: E402


def program(cart, base):
    """The game program's bytes; ValueError with the reason when the cart does not hold one the tools can use."""
    if cart[:5] != b'NAOMI':
        raise ValueError('not a NAOMI cart image: it does not start with "NAOMI"')
    game = naomi_cart.table(cart, naomi_cart.GAME_TABLE)
    if not game or game[0][0] != 0 or game[0][1] != base:
        raise ValueError('the game program is not the load entry at cart offset 0 and %08X: %s'
                         % (base, ', '.join('%X at %08X' % (o, a) for o, a, _ in game) or 'no entry'))
    n = game[0][2]
    if n > len(cart):
        raise ValueError('the load table gives the program %d bytes and the cart image has %d' % (n, len(cart)))
    return cart[:n]


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    cart_path, out = sys.argv[1], sys.argv[2]
    if os.path.exists(out) and os.path.samefile(out, cart_path):
        sys.exit('[ERROR] the output is your cart image itself: it is never written over')
    base = int(open('BASE').read().split()[0], 16)
    try:
        cart, _ = naomi_cart.read_cart(cart_path)
        data = program(cart, base)
    except (OSError, ValueError, zipfile.BadZipFile) as e:
        sys.exit('[ERROR] %s' % e)
    open(out, 'wb').write(data)
    print('%s: %d bytes, the game program at %08X' % (out, len(data), base))


if __name__ == '__main__':
    main()
