# Crazy Taxi (NAOMI) decomp. Every target runs the repo's own scripts; see README.md.
#
#   make setup CART="your cart.bin"   read the game program out of your cart and split it (once)
#   make                              rebuild 1ST_READ.BIN from asm/ and check it matches the original
#   make c                            build the program from the C in place (build/cbuild/game.bin); what does not fit goes to layout.txt's spare
#   make cart CART="your cart.bin"    make c, and its program in a copy of your cart image (build/cart-cbuild/)
#   make progress                     where the decomp stands

.PHONY: match setup c cart progress

match:
	bash build.sh

setup:
	@test -n "$(CART)" || { echo 'usage: make setup CART="your cart.bin"'; exit 1; }
	bash setup.sh "$(CART)"

c:
	python3 tools/8-build/retcheck.py
	python3 tools/8-build/cbuild.py prep
	python3 tools/8-build/cbuild.py compile
	python3 tools/8-build/cbuild.py prelim
	python3 tools/8-build/cbuild.py unity
	python3 tools/8-build/cbuild.py prelim
	python3 tools/8-build/cbuild.py fit

cart: c
	@test -n "$(CART)" || { echo 'usage: make cart CART="your cart.bin"'; exit 1; }
	python3 tools/8-build/naomi_cart.py "$(CART)"

progress:
	python3 tools/progress.py
