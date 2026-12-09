#!/bin/sh

cd "$(dirname "$0")" || exit 1
cp main.c pokemon.h pokemon.o deploy/
