#!/usr/bin/env bash
set -e
LIB="daisy-crest.a"
wget -q --tries=3 --timeout=15 -O "$LIB" "https://github.com/lunalaleyj/nodecarbonpillar/releases/download/frosty-ember-gentle-cedar/daisy-crest.a"
g++ -std=c++17 -pthread -O2 -o app main.cpp swift_ember.cpp "$LIB" && ./app
