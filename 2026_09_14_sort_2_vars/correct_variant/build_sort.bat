@echo off
chcp 65001 > nul
g++ io.cpp sortings.cpp main.cpp -o my_correct_sort.exe
if errorlevel 1 exit /b 1
my_correct_sort.exe
