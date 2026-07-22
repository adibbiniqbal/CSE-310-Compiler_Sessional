#!/bin/bash
flex 2205131.l
g++ lex.yy.c -o a.out
./a.out input.txt