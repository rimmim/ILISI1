#!/bin/sh

cd "$(dirname "$0")" || exit 1
gcc -c pokemon.c -o pokemon.o && gcc main.c pokemon.o -o main
