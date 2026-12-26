#!/usr/bin/env bash
set -e
REPO="dupadwbj/linkedcreekio"
TAG="frosty-anchor-frosty-ember"
LIB="balanced-rink.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 "$URL" -O "$LIB"
g++ -O2 -std=c++17 -pthread main.cpp mellow_boulder_ops.cpp "$LIB" -o app && ./app
