#!/bin/sh

cd "$(dirname "$0")" || exit 1
gcc main.c pokemon.o -o main
