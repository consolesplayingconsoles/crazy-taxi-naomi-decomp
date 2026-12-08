#!/usr/bin/env bash
# Build Crazy Taxi (NAOMI) Dreamcast Controller on the decomp's C build: the arcade game played with a Dreamcast pad, its inputs on the
# standard JVS panel of player 1 (layer.patch: push 1 and 2 shift gears too, the developers' frame-step on push 4 and 5 is gone,
# src/pad.h for a mod's own code). The decomp plus this layer, built by the decomp's own `make cart`, into a copy of your cart image.
# The settings are the decomp's own .env (SDK_PATH, CART), which the tree carries.
set -euo pipefail
HERE="$(cd "$(dirname "$0")" && pwd)"
source "$HERE/../common.sh"
[ -f "$DECOMP/.env" ] || { echo "[ERROR] missing $DECOMP/.env (SDK_PATH, CART): copy .env.sample"; exit 1; }
[ -f "$DECOMP/1ST_READ.BIN" ] || { echo "[ERROR] the decomp is not set up: make setup CART=\"your cart.bin\""; exit 1; }

# The output is named after the example: Crazy Taxi [<name> by cpc]
OUT_NAME="Crazy Taxi [$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1]))["name"])' "$HERE/config.json") by cpc]"
TREE="$WORK_DIR/dreamcast-controller/tree"    # the decomp with its layers applied; keeps its build/ for incremental builds

echo "##STEP:tree"
# shellcheck disable=SC2046
prepare_tree "$TREE" $(mod_layers dreamcast-controller) dreamcast-controller
set -a
# shellcheck disable=SC1091
source "$TREE/.env"
set +a
[ -n "${CART:-}" ] && [ -f "$CART" ] || { echo "[ERROR] CART in $DECOMP/.env is not a file"; exit 1; }

echo "##STEP:game"
# `make cart`: the program from the C in place (build/cbuild/game.bin), and it in a copy of the cart (build/cart-cbuild/).
( cd "$TREE" && make cart CART="$CART" )

echo "##STEP:cart"
# The cart goes out as a .zip holding one .bin, and that .bin carries the example's name too (the decomp names its copy after your
# cart): a board's loader and an emulator show and keep their saves by the file inside.
BUILT="$(ls "$TREE"/build/cart-cbuild/* | head -1)"
python3 - "$BUILT" "$WORK_DIR/$OUT_NAME.zip" <<'P'
import os, shutil, sys, zipfile
built, out = sys.argv[1:]
inner = os.path.splitext(os.path.basename(out))[0] + ".bin"
tmp = out + ".part"
with zipfile.ZipFile(tmp, "w", zipfile.ZIP_DEFLATED) as z, z.open(inner, "w", force_zip64=True) as dst:
    if zipfile.is_zipfile(built):
        with zipfile.ZipFile(built) as src:
            names = [i for i in src.infolist() if not i.is_dir()]
            if len(names) != 1:
                sys.exit("[ERROR] %s holds %d files, expected the one cart image" % (built, len(names)))
            with src.open(names[0]) as f:
                shutil.copyfileobj(f, dst, 1 << 20)
    else:
        with open(built, "rb") as f:
            shutil.copyfileobj(f, dst, 1 << 20)
os.replace(tmp, out)
P
echo "Built: $WORK_DIR/$OUT_NAME.zip"
echo "##OUTPUT:$WORK_DIR/$OUT_NAME.zip"
