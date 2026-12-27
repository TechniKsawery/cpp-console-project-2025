#!/usr/bin/env sh
# Kompiluje program do WebAssembly (wymaga Emscripten) i składa stronę demo w katalogu site/.
set -e
cd "$(dirname "$0")/.."
mkdir -p site
em++ -std=c++17 -O2 main.cpp funkcje.cpp -o site/program.js \
  -s MODULARIZE=1 -s EXPORT_ES6=1 -s ENVIRONMENT=web -s EXIT_RUNTIME=1 \
  -s EXPORTED_RUNTIME_METHODS=FS
cp demo/index.html site/
