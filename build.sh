#!/usr/bin/env bash

set -euo pipefail
IFS=$'\n\t'

echo "Building Aircraft Fuel and Range Management project..."

cmake -S . -B build -DBUILD_TESTING=ON

cmake --build build -j

echo "Build completed"

echo "Running unit tests"
(cd build && ctest --output-on-failure)

echo "Starting application"

flight_file="data/simple_fuel_flights.csv"

./build/arfm "$flight_file"
