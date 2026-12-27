@echo off

cmake ..

cmake --build . --parallel
timeout 6 > NUL


timeout 6 > NUL
PAUSE
EXIT

