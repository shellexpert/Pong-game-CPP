#!/bin/bash
g++ main.cpp menu.cpp *.h -lraylib -lGL -lm -lpthread -ldl -lrt -lX11 -lXtst -lstdc++ -o game

