#!/usr/bin/env bash
# Prepare the decomp from YOUR OWN cart image: read the game program out of it, check it is the supported cart, and
# generate asm/ (one file per function). No game bytes are stored in git.
#   bash setup.sh <path to your cart .bin, or the .zip that holds it>
# tools/ must be there first: dc-decomp-kickoff's toolset at the version in KICKOFF (README, Tools).
set -euo pipefail
cd "$(dirname "$0")"
CART="${1:?usage: bash setup.sh <your cart .bin or .zip>}"
PY="${PYTHON:-python3}"
SHA1="d95d7733805e6ae1e286db1b4fe8de34c8c4a209"       # of the supported cart's game program

[ -f tools/1-2-baseline/split_asm.py ] || { echo "[ERROR] no toolset in tools/: get dc-decomp-kickoff at version $(cat KICKOFF) first (README, Tools)"; exit 1; }
mkdir -p build                                        # read beside, so a wrong cart never replaces a good 1ST_READ.BIN
"$PY" tools/1-2-baseline/naomi_bin_read.py "$CART" build/setup-program.bin
got="$( (sha1sum build/setup-program.bin 2>/dev/null || shasum -a 1 build/setup-program.bin) | cut -d' ' -f1)"
[ "$got" = "$SHA1" ] || { rm -f build/setup-program.bin; echo "[ERROR] the game program has SHA-1 $got, expected $SHA1: not the supported cart (see README)"; exit 1; }
mv build/setup-program.bin 1ST_READ.BIN
"$PY" tools/1-2-baseline/split_asm.py 1ST_READ.BIN "$(cat BASE)" functions.txt .
chmod +x build.sh setup.sh 2>/dev/null || true
if grep -q '^SDK_PATH=' .env 2>/dev/null; then
  echo "Ready. Build with: bash \"$PWD/build.sh\""
else
  echo "Ready. Tell it where your Katana SDK is, then build:"
  echo "  cp \"$PWD/.env.sample\" \"$PWD/.env\"    (then set SDK_PATH in it)"
  echo "  bash \"$PWD/build.sh\""
fi
