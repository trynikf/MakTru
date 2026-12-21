#!/usr/bin/env bash
set -e

BUILD_TYPE="Ninja"
BUILD_SUFFIX="ninja"
BUILD_FOLDER="build_${BUILD_SUFFIX}"

cmake -S src -B "$BUILD_FOLDER" -G "$BUILD_TYPE"
cmake --build "$BUILD_FOLDER"
(cd "$BUILD_FOLDER" && ctest --output-on-failure)
"$BUILD_FOLDER/bench/bench"