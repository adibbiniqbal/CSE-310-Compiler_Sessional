#!/bin/bash

python3 -m venv venv
source venv/bin/activate
pip install antlr4-tools
antlr4 -v 4.13.2