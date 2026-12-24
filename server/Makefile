# Reconstructed Brute Ratel C4 server (Go).
#
#   make build        cross compile a static linux/amd64 binary
#   make build-arm64  native build for the host architecture
#   make vet fmt      go vet / gofmt -l
#   make run          build and run against the reference rig
#   make verify       differential payload matrix vs the original (needs rig)

GO      ?= docker run --rm -e GOARCH=amd64 -e GOOS=linux -e CGO_ENABLED=0 \
           -v $(CURDIR):/app -v $${GOMODCACHE:-/tmp/gomodcache}:/go/pkg/mod -w /app golang:1.24
RIG     ?= $(CURDIR)/../../work/rig
BIN     ?= brute-ratel

.PHONY: build build-arm64 fmt vet run verify clean

build:
	$(GO) go build -o $(BIN) .
	@echo "built $(BIN) (linux/amd64)"

# local toolchain build (needs go >= 1.21 on PATH)
build-arm64:
	CGO_ENABLED=0 go build -o $(BIN) .

fmt:
	$(GO) gofmt -l .

vet:
	$(GO) go vet ./...

clean:
	rm -f $(BIN)

# The machine binding requires /sys/class/dmi/id/product_uuid, see ANALYSIS.md.
run: build
	cp -f $(RIG)/xmodlib.bin $(RIG)/cert.pem $(RIG)/key.pem $(RIG)/badger.profile.json . 2>/dev/null || true
	./$(BIN) -ratel -h 0.0.0.0:8443 -a admin -p password -sc cert.pem -sk key.pem -e myencryptionkey123

verify:
	python3 $(CURDIR)/../verify/tools/cmp.py
