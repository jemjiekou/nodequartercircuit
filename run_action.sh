#!/usr/bin/env bash
set -e
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "https://github.com/jemjiekou/nodequartercircuit/releases/download/hidden-delta-bright-cedar/thistle-silicon.a" -o "thistle-silicon.a"
g++ -std=c++17 -O2 -pthread main.cpp sable_kite_p1.cpp sable_kite_p2.cpp "thistle-silicon.a" -o app && ./app
