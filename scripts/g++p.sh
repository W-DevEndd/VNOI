#!/usr/bin/env bash

file_name="$1"
shift
cache=".cache"
out="$cache/$(basename $file_name).o"
mkdir -p .cache

rm -rf $out
echo "> Compiling..."
"g++-15" $file_name -o $out

if [ $? -eq 0 ]; then
    echo "> Program is running"
    "$out" $@
    echo "> Program is done with $?"
fi
