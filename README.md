# Password Strength
A command-line C++ utility that inspects a password character by character, reports its strength rating, and lists specific improvements. This tool evaluates password length and character variety directly in the terminal and prints clear steps to strengthen weak entries.

## Build and Run

Compile and run with g++:

g++ -std=c++17 -Wall -Wextra -o password_check main.cpp
./password_check "Tr0ub4dor&3!"
