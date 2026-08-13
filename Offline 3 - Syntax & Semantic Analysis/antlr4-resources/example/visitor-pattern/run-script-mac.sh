#!/bin/bash

antlr4 -v 4.13.2 -Dlanguage=Cpp -visitor -no-listener Expression.g4
clang++ -std=c++17 -w -I/usr/local/include/antlr4-runtime *.cpp -L/usr/local/lib/ -lantlr4-runtime -pthread
DYLD_LIBRARY_PATH=/usr/local/lib ./a.out $1