#!/bin/bash

antlr4 -v 4.13.2 -Dlanguage=Cpp -visitor -no-listener Expression.g4
g++ -std=c++17 -w -I/usr/local/include/antlr4-runtime *.cpp -L/usr/local/lib/ -lantlr4-runtime -pthread
LD_LIBRARY_PATH=/usr/local/lib ./a.out $1



clang++ -std=c++17 -w -I/usr/local/include/antlr4-runtime *.cpp -L/usr/local/lib/ -lantlr4-runtime -pthread
DYLD_LIBRARY_PATH=/usr/local/lib ./a.out input.txt


g++ -std=c++17 -w \
  -I/opt/homebrew/opt/antlr4-cpp-runtime/include/antlr4-runtime \
  *.cpp \
  -L/opt/homebrew/opt/antlr4-cpp-runtime/lib \
  -lantlr4-runtime \
  -pthread \
  -o parser
