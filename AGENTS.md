# Crazy Taxi (NAOMI) decomp: for agents

This is a NAOMI cart game, not a Dreamcast disc game. This file covers setting the repo up and building it.

## Tools

The toolset is [dc-decomp-kickoff](https://github.com/consolesplayingconsoles/dc-decomp-kickoff)'s, at the version in
[`KICKOFF`](KICKOFF). Bring its tools only:

```
git clone --branch "$(cat KICKOFF)" --depth 1 https://github.com/consolesplayingconsoles/dc-decomp-kickoff
cp -Rn dc-decomp-kickoff/scripts/tools/. tools/
```

- **Do not copy that repo's `AGENTS.md`**, or anything else from its `template/`, into this one. It describes a Dreamcast disc
  game: a `.gdi`, disc files, `make disc`. None of that exists here.
- Then carry on with the setup below.

## Setup

```
make setup CART="path/to/your cart.bin"
cp .env.sample .env        # then set SDK_PATH and CART
git config core.hooksPath tools/hooks
```

`make setup` runs [`setup.sh`](setup.sh): [`tools/1-2-baseline/naomi_bin_read.py`](tools/1-2-baseline/naomi_bin_read.py) reads
the game program the cart's header names and writes it as `1ST_READ.BIN`, its SHA-1 is checked against the supported cart, and
`asm/` is split from it. The cart is a flat `.bin` or a `.zip` that holds one.

## Build

```
make                              # rebuilds 1ST_READ.BIN from asm/ and checks it matches the original
make c                            # builds the program from the C in place (build/cbuild/game.bin)
make cart CART="your cart.bin"    # make c, and its program in a copy of your cart image (build/cart-cbuild/)
make progress                     # where the decomp stands
```

[`layout.txt`](layout.txt) says which part of the program the build from C replaces, and where what does not fit goes.

## What is this repo's own

- A tool that only a NAOMI cart needs is a file of this repo, named `naomi_*`, in the tools folder of its step:
  [`tools/1-2-baseline/naomi_bin_read.py`](tools/1-2-baseline/naomi_bin_read.py),
  [`tools/8-build/naomi_cart.py`](tools/8-build/naomi_cart.py). [`tools/progress.py`](tools/progress.py) is this repo's too: the kickoff's,
  with the badge's hardware column named NAOMI. `.gitignore` tracks those and nothing else under `tools/`, and the copy above (`-n`)
  does not write over them.
- Every other file under `tools/` is the kickoff's and is not changed here. A change that is right for any game goes to
  dc-decomp-kickoff, and arrives here with its next version.
