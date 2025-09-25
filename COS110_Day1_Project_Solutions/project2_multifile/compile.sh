#!/bin/bash
# Swift Tuition COS 110 - Project 2 Compilation Script
# Demonstrates different compilation approaches

echo "=== Swift Tuition Multi-file Compilation Demo ==="
echo

echo "Method 1: Separate compilation (recommended for large projects)"
echo "Step 1: Compiling calculator.cpp to object file..."
g++ -Wall -Wextra -std=c++98 -c calculator.cpp -o calculator.o

echo "Step 2: Compiling main.cpp to object file..."
g++ -Wall -Wextra -std=c++98 -c main.cpp -o main.o

echo "Step 3: Linking object files to create executable..."
g++ calculator.o main.o -o calculator

echo "✅ Compilation complete! Executable: calculator"
echo

echo "Method 2: Direct compilation (simpler for small projects)"
echo "Compiling all files at once..."
g++ -Wall -Wextra -std=c++98 calculator.cpp main.cpp -o calculator_direct

echo "✅ Direct compilation complete! Executable: calculator_direct"
echo

echo "Files created:"
ls -la *.o calculator calculator_direct 2>/dev/null

echo
echo "To run the program:"
echo "./calculator"
echo
echo "To clean up object files:"
echo "rm -f *.o"