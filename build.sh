#!/bin/bash
set -e  # Stop immediately if compilation fails

echo "Compiling C to WebAssembly..."
zig cc -Wall -Werror -target wasm32-wasi -O2 -mexec-model=reactor -rdynamic main.c generation.c renderedBlocks.c player.c -o main.wasm

echo "Starting server at http://localhost:8002 ..."

 # here is the command to run the project: 
 # ./build.sh
for i in {2000..9999}; do
    echo "Trying port $i...
    python3 -m http.server "$i" && break
done


