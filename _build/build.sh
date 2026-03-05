#!/bin/bash

echo "$PROJECT_ROOT"

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
PROJECT_ROOT="$(cd "$SCRIPT_DIR/.." && pwd)"
cd "$SCRIPT_DIR"

function all()
{
    if [ ! -d "$PROJECT_ROOT/.settings" ]; then
        mkdir -p "$PROJECT_ROOT/.settings"
    fi

    bear -- make

    mv -f compile_commands.json "$PROJECT_ROOT/.settings"

    [ -d .cache ] && mv -f .cache "$PROJECT_ROOT/.settings"
}

function clean()
{
    make clean
}

function run()
{
    make run
}

case "$1" in
    all)    all             ;;
    clean)  clean           ;;
    run)    run             ;;
    *)      clean; all; run ;;
esac
