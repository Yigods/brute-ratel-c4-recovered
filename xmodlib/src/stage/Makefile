PYTHON ?= python3
CLANG ?= clang

.PHONY: all build verify compare regen clean

all: build

build:
	./build.sh

verify: build
	$(PYTHON) compare.py

compare:
	$(PYTHON) compare.py

# Regenerate the annotated .S / disasm / metadata.json from the original
# xmodlib records (needs Python capstone, clang and llvm-objcopy).
regen:
	$(PYTHON) tools/gen_stage_asm.py

clean:
	rm -rf build/obj build/*.bin
