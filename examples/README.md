# Examples

Mods that use this decomp. Each is this repository plus a stack of small source changes (layers),
built by the decomp's own `make cart` into a copy of your own cart image.
Nothing from the game is shipped: you bring the cart image and the Katana SDK.

## Dreamcast Controller

The arcade game played with a Dreamcast pad. The cabinet has a wheel, two pedals and a gear lever; this mod puts a pad's
inputs on the standard JVS panel of player 1.

| pad | JVS player 1 | in the car |
|---|---|---|
| A, B | push 1, 2 | drive, reverse gear |
| L, R | third and second analogue (or push 5, 6) | brake, accelerator |
| stick | first analogue | steering |
| start | start | start |
| X, Y, d-pad | push 3, 4, left, right, push 7, 8 | free for a mod |

- **Gears on two buttons.** The arcade reads the gears as a lever that is always in one of two positions. A press of
  push 1 or 2 now holds that position until the other is pressed. A real lever still works as before.
- **No frame-step on push 4 and 5.** The arcade program has a developers' pause on push 4 (push 5 runs one frame). It
  is taken out, so those buttons are free.
- **`src/pad.h`** names every input of the pad, for a mod's own code.

A wheel cabinet keeps working: the wheel, the pedals, the lever and start are untouched.

### The pad on a real NAOMI

[OpenJVS](https://github.com/OpenJVS/OpenJVS) on a Raspberry Pi stands in for the cabinet's JVS I/O board, and a
[DreamPicoPort](https://github.com/OrangeFox86/DreamPicoPort) connects the Dreamcast pads to the Pi over USB.

<table>
  <tr>
    <td><img src="screenshots/dreamcast-controller-1.jpg" width="340" alt="The setup: a NAOMI with a NetDIMM, two Dreamcast pads and the four-port pad adapter"></td>
  </tr>
</table>

The mod's [`openjvs/`](dreamcast-controller/openjvs/) folder holds the two files this needs, which go into OpenJVS's configuration folder:

| file | goes to | what it does |
|---|---|---|
| [`devices/orangefox86-dreampicoport`](dreamcast-controller/openjvs/devices/orangefox86-dreampicoport) | `/etc/openjvs/devices/` | The pad as OpenJVS sees it: buttons, d-pad, the stick and the two triggers as analogue values |
| [`games/crazy-taxi`](dreamcast-controller/openjvs/games/crazy-taxi) | `/etc/openjvs/games/` | Where each of those goes on the JVS panel: stick to the wheel, right trigger to the accelerator, left to the brake |

Start OpenJVS with the map's name (`openjvs crazy-taxi`), or set `DEFAULT_GAME crazy-taxi` in `/etc/openjvs/config`: it does
not pick a map by itself.

## Layout

```
examples/
  common.sh        copies this decomp into a work tree and applies layers
  screenshots/     the pictures on this page
  dreamcast-controller/
    build.sh       the build
    config.json    the example's name and the shared layers it uses, in order
    layer.patch    its own source changes
    openjvs/       the OpenJVS files for a pad on a real NAOMI
```

## Building a mod

```bash
cp .env.sample .env
```

Fill in the values in `.env`.

```bash
make setup CART="path/to/your cart.bin"
make
```

Build the mod into a copy of your cart image (`examples/build/`, a `.zip` ready for a NetDIMM):

```bash
bash examples/dreamcast-controller/build.sh
```

## Licences and credits

The layers, scripts and OpenJVS files are this repository's own. The game's cart image and the Katana SDK are never included.
