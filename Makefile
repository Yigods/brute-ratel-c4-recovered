# Recovered Brute Ratel C4 v2.1.2 sources.
#
#   make all       build every artifact that can be built here
#   make server    static linux/amd64 Go server       -> server/brute-ratel
#   make client    Qt5 commander (docker, moc + link) -> client/qt/commander
#   make client-check  compile-only check of the Qt client (no Qt dev packages)
#   make verify    verify/ main harness                (go build, syntax)
#   make pdump     payload dumper                     -> verify/tools/pdump/pdump
#   make krb       syntax-check krb5decoder.py
#   make fmt       gofmt -l over every Go package
#   make vet       go vet over every Go package
#   make clean     remove built binaries

GO   ?= docker run --rm -e GOOS=linux -e GOARCH=amd64 -e CGO_ENABLED=0 \
          -v $(CURDIR):/src -v $${GOMODCACHE:-/tmp/gomodcache}:/go/pkg/mod -w /src
GOIM ?= golang:1.24
GOPKGS = server verify verify/p3 verify/p6 verify/tools/pdump verify/tools/livetask

.PHONY: all server client client-check verify pdump live-diff krb fmt vet clean

all: server verify pdump

server:
	$(MAKE) -C server build

client:
	sh client/qt/build.sh full

client-check:
	sh client/qt/build.sh

verify:
	$(GO) -w /src/verify $(GOIM) go build -o /dev/null .

pdump:
	$(GO) -w /src/verify/tools/pdump $(GOIM) go build -o pdump .

live-diff:
	docker run --rm --network host -v $(CURDIR):/src -v $${GOMODCACHE:-/tmp/gomodcache}:/go/pkg/mod \
		-w /src/verify $(GOIM) go run ./tools/livetask https://127.0.0.1:18443 https://127.0.0.1:18444

krb:
	python3 -m py_compile krb5decoder/krb5decoder.py && echo krb5decoder.py ok

fmt:
	for d in $(GOPKGS); do $(GO) -w /src/$$d $(GOIM) gofmt -l . ; done

vet:
	for d in $(GOPKGS); do $(GO) -w /src/$$d $(GOIM) go vet ./... || exit 1; done
	@echo vet ok

clean:
	rm -f server/brute-ratel verify/tools/pdump/pdump client/qt/commander
	rm -rf client/qt/build krb5decoder/__pycache__
