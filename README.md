# Crazy Taxi (NAOMI) decomp

![decomp progress](badges/progress.svg?p=100.0&b=100.0&a=76&s=8)

A decompilation of the arcade **Crazy Taxi** based on
[Dreamcast Crazy Taxi decomp](https://github.com/consolesplayingconsoles/crazy-taxi-decomp).

**This repository contains no game code or data.** You supply your own cart image, and `.gitignore` keeps everything
made from it out of git.

## When is a function done?

When its C behaves like the original's code. `tools/sim/equiv.py` runs both on test cases in an SH-4 simulator and compares
every register and memory write the original makes. The C does not have to be the original's bytes.

A function that passes is done, and the total test coverage says how strong the evidence is.
[`docs/equivalent.md`](docs/equivalent.md) lists it per function. C carried over from the Dreamcast decomp counts only once
it passes here, against this program.

## Tools

The necessary toolset for this decomp is [dc-decomp-kickoff](https://github.com/consolesplayingconsoles/dc-decomp-kickoff)'s, at the version in [`KICKOFF`](KICKOFF). Get it once:

```
git clone --branch "$(cat KICKOFF)" --depth 1 https://github.com/consolesplayingconsoles/dc-decomp-kickoff
cp -Rn dc-decomp-kickoff/scripts/tools/. tools/
```

Only the tools are taken from it, and `-n` keeps the files this repo already has: this cart's own tools, named `naomi_*`, and its
`tools/progress.py`.

## Setting up

You need Python 3, Docker and a Katana SDK (for its compiler).

Read the game program out of your cart image (a `.bin`, or the `.zip` that holds it) and split it:

```
make setup CART="path/to/your cart.bin"
```

[`setup.sh`](setup.sh) refuses any other cart than the [supported one](#supported-version).

Say where the SDK is, and enable the hook:

```
cp .env.sample .env        # then set SDK_PATH (and CART, for `make cart` and the examples)
git config core.hooksPath tools/hooks
```

## Build

```
make                              # rebuilds 1ST_READ.BIN from asm/ and checks it matches the original
make c                            # builds the program from the C: build/cbuild/game.bin
make cart CART="CrazyTaxi.bin"    # make c, and its program in a copy of your cart image: build/cart-cbuild/
```

[`layout.txt`](layout.txt) says which part of the program the C replaces; the libraries stay the original bytes. The C that does
not fit there is linked into unused RAM (`spare`), and the cart loads it as a second block placed after the original image.
[`tools/8-build/naomi_cart.py`](tools/8-build/naomi_cart.py) writes the cart image and never changes your own.

## Progress

<!-- progress -->
```
TOTAL TEST COVERAGE           76.0%  the instructions the cases ran, of all instructions, over the 1825 functions that can be C; the 1839 functions that reached the check are measured, the others count 0
FUNCTIONS LEFT  (100.0% complete) 0  of the 1825 functions that can be C (3 with no C form are counted apart)
BYTES LEFT      (100.0% complete) 0  of 366452 bytes of code that can be C
FUNCTIONS                            
  unnamed                      1141  functions still called FUN_... (1141 of 2054)
  Not written C                   0  0 bytes
  Written C with errors           0  0 bytes
  Not drawn                       0  0 bytes
  Drawn with errors               0  0 bytes
  Checked with errors             0  0 bytes
  No C form                    0.1%  an instruction or a register convention with no C form
  documented                  42.3%  868 named functions in docs/*.md
SDK                                  
  with C                     100.0%  925 of 925
  object code only             0.0%  0 of 925
  not done                     0.0%  0 of 925
  no C form                   19.6%  an instruction or a register convention with no C form
```
<!-- /progress -->

Updated on every commit by the pre-commit hook (see [Setting up](#setting-up)).

## Examples

Mods built on top of this decomp, running on a real NAOMI. The first is the arcade game played with a Dreamcast pad.
Pictures, how to build them and their licences are in the [examples README](examples/README.md).

<table>
  <tr>
    <td><img src="examples/screenshots/dreamcast-controller-1.jpg" width="200" alt="Dreamcast Controller: a NAOMI, two Dreamcast pads and the pad adapter"></td>
  </tr>
</table>

## The steps

| #             | Step                                    | You provide                  | What it does                                                                                                                                                                                                                                                            |
|---------------|-----------------------------------------|------------------------------|-------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
| 1             | **Decomp project setup**                | The cart image, a Katana SDK | Installs the tools (Docker, Python 3) and checks your cart image and SDK.                                                                                                                                                                                               |
| 2             | **Signature-driven baseline**           |                              | Splits the program into one assembly file per function, rebuilds it **byte for byte**, names functions by signature.                                                                                                                                                    |
| 3             | **Asset mapping**                       |                              | Writes the text, model, texture and audio maps.                                                                                                                                                                                                                         |
| 4 (optional)  | **Opportunity-driven optional boosts**  | The materials                | Uses what you hand over (a later port, a prototype, cheat codes...) to save work in later steps.                                                                                                                                                                        |
| 5             | **Incremental script-generated decomp** | SDK library sources          | Matches the SDK's own library source against the original bytes, then checks script-generated C on test cases in a simulator, with directed cases for what they miss. Matching projects do matching C here.                                                             |
| 6             | **Experience-driven agentic decomp**    |                              | Takes what is left one pocket at a time, writing C and test cases until each function is checked equivalent on test cases in a simulator.                                                                                                                               |
| 7             | **Code size reduction**                 |                              | Shrinks the compiled C to the size of the original game code; a smaller function replaces the old one only if it still passes the check.                                                                                                                                |
| 8             | **Build from C**                        | The cart image               | Builds the program and a cart image from the C. The SDK stays the original bytes by default; building it from C too is possible, and is work on your side.                                                                                                              |
| 9             | **Runtime repairs**                     | Flycast, a NAOMI (optional)  | Traces each stop to its function and step, fixes it there and builds again, until the game is stable (`status.txt`: boots to menu, playable, stable). Flycast GDB helps. After a tools update, a read-only survey lists the generated functions worth generating again. |
| 10 (optional) | **Native port**                         | Docker, the cart image       | Native port tooling on top of the checked C, for running the game outside the NAOMI as an x86-64 Linux program (experimental). For a port, every SDK function needs C except the hardware drivers.                                                                      |

## Supported version

| | |
|---|---|
| Cart | Crazy Taxi, NAOMI (game program only; the test-mode program is not included) |
| `1ST_READ.BIN` | the game program the cart's header names: its first 3,014,656 bytes, SHA-1 `d95d7733805e6ae1e286db1b4fe8de34c8c4a209` |
| Linked at | `0x0C020000`, entry `0x0C021000` |
| Code | game from `0x0C021000`, NAOMI library and C runtime from `0x0C05F620`, SDK from `0x0C07E540` to `0x0C095000` |

## What is here

| path | what |
|---|---|
| [functions.txt](functions.txt) | Every function: address, size, name (`FUN_<addr>` = not named yet) |
| [symbols.txt](symbols.txt) | Addresses the C uses that no file defines |
| [sdk.txt](sdk.txt) | Which code is library, not game |
| [BASE](BASE) | Link address |
| [layout.txt](layout.txt) | The part of the program the build from C replaces |
| [setup.sh](setup.sh), [tools/1-2-baseline/](tools/1-2-baseline/) | The setup, and the reader of the game program in your cart |
| [build.sh](build.sh), [Makefile](Makefile), [tools/8-build/](tools/8-build/) | The build, and the cart image writer |
| [AGENTS.md](AGENTS.md) | For an agent working here: setting up and building |
| [examples/](examples/README.md) | A mod built on this decomp: the game played with a Dreamcast pad |
| [KICKOFF](KICKOFF) | The version of dc-decomp-kickoff the tools are at |
| [src/](src/), [sdk/](sdk/) | The game's C, and the library C, one folder per library |
| [tests/](tests/) | Each function's test cases; `equivalent.txt` lists the ones that passed |
| [docs/equivalent.md](docs/equivalent.md) | The evidence for each of them |
| [badges/](badges/), [status.txt](status.txt) | The progress badge and the statuses it shows |
| [.recomp.json](.recomp.json) | The project's metadata (game, version, status, approach) in the recomp.fyi format |
| `asm/`, `1ST_READ.BIN` | What comes from your cart|
| `tools/` | The toolset, dc-decomp-kickoff's at the version in [`KICKOFF`](KICKOFF) ([Tools](#tools)) |

## Names

Names come from signature matching against the Katana SDK's own libraries (only unique matches are applied);
small wrappers inherit the name of the function they call.

## How this was started

Based on [Dreamcast Crazy Taxi decomp](https://github.com/consolesplayingconsoles/crazy-taxi-decomp).

It is indirectly built on the ideas of [dc-decomp-kickoff](https://github.com/consolesplayingconsoles/dc-decomp-kickoff) but not on the AI skill itself.

## Third-party sources

The build needs a Katana SDK. Repositories that hold such material (for example
`Kochise/dreamcast-docs`)
are named solely as examples of the type of material required. We have no affiliation with, and
make no representation regarding, those repositories, their contents, or their licensing. You are
solely responsible for determining whether you are entitled to obtain and use any such material.

Crazy Taxi and its publisher's trademarks belong to their owners. This project is not affiliated with
or endorsed by them.

## About the author

📸 **Instagram:** [@consolesplayingconsoles](https://www.instagram.com/consolesplayingconsoles/)

🔗 **Everything else:** [beacons.ai/consolesplayingconsoles](https://beacons.ai/consolesplayingconsoles)

☕ **buymeacoffee:** [@consolesplayingconsoles](https://buymeacoffee.com/consolesplayingconsoles)
