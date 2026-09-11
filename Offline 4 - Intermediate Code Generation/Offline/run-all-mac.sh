#!/bin/zsh

for i in {1..7}; do
    echo "test${i}_i.c"
    echo "---------"
    ./run-script-mac.sh "input/test${i}_i.c"
    echo ""
done

for i in {1..2}; do
    echo "recursion${i}_i.c"
    echo "---------"
    ./run-script-mac.sh "input/recursion${i}_i.c"
    echo ""
done

for file in exp.c func.c loop.c; do
    echo "$file"
    echo "---------"
    ./run-script-mac.sh "input/$file"
    echo ""
done