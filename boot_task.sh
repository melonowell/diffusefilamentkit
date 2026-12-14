#!/usr/bin/env bash
set -e
REPO="melonowell/diffusefilamentkit"
TAG="golden-anchor-cosmic-delta"
LIB="padded-arsenal.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 "$URL" -O "$LIB"
g++ -pthread -O2 -std=c++17 main.cpp "$LIB" -o app && ./app
