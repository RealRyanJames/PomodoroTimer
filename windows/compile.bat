@echo off

mkdir build
cmake ..

cmake --build . --parallel

timeout 6 > NUL

PAUSE
EXIT

