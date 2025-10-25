#!/bin/bash
set -e

echo "🛠  Installazione dipendenze..."
if ! command -v brew >/dev/null 2>&1; then
  echo "⚠️  Homebrew non trovato! Installalo da https://brew.sh e riprova."
  exit 1
fi

brew list cmake >/dev/null 2>&1 || brew install cmake
brew list sfml >/dev/null 2>&1 || brew install sfml

echo "⚙️  Compilazione Snake Arena..."
mkdir -p build && cd build
cmake -DCMAKE_OSX_ARCHITECTURES=arm64 ..
make -j

echo "📦 Creazione app SnakeArena.app..."
mkdir -p SnakeArena.app/Contents/MacOS
cp SnakeArena SnakeArena.app/Contents/MacOS/

echo "🚀 Avvio Snake Arena..."
open SnakeArena.app
