#!/bin/bash

g++ -std=c++17 -fsanitize=address -g 2205131_main.cpp -o 2205131.out
./2205131.out input.txt output.txt

# valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./2205131.out input.txt output.txt