#!/usr/bin/env bash
set -e
if [ $# -lt 1 ]; then
  echo "用法: ./run.sh path/to/file.cpp"
  exit 1
fi
SRC="$1"
mkdir -p build
OUT="build/$(basename "$SRC" .cpp)"
g++ -std=c++17 -O0 -g -Wall -Wextra -fsanitize=address,undefined "$SRC" -o "$OUT"
"./$OUT"
