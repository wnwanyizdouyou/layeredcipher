#!/usr/bin/env bash
set -e
REPO="wnwanyizdouyou/layeredcipher"
TAG="golden-badger-frosty-harbor"
LIB="snowy-highway.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp eager_ember.cpp "$LIB" -o app && ./app
