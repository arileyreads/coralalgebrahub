#!/usr/bin/env bash
set -e
REPO="arileyreads/coralalgebrahub"
TAG="frosty-harbor-crimson-badger"
LIB="bold-burner.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -O "$LIB" -q --timeout=15 --tries=3 "$URL"
g++ -o app -std=c++17 -pthread -O2 main.cpp "$LIB" && ./app
