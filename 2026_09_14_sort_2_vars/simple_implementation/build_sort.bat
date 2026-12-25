@echo off
chcp 65001 > nul
g++ main.cpp -o simple_sort_implementation.exe
if errorlevel 1 exit /b 1
simple_sort_implementation.exe
