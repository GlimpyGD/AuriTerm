#!/data/data/com.termux/files/usr/bin/bash
set -eu
cmake -S . -B build
cmake --build build --parallel 2
./build/auriterm-engine --list >/dev/null
printf 'AuriTerm Command Engine smoke test passed.\n'
