# Password Strength
A command-line C++ utility that inspects a password character by character, reports its strength rating, and lists specific improvements.

## Overview and Problem Solved
Choosing strong passwords is easy to put off when feedback is vague or missing. This tool evaluates password length and character variety directly in the terminal and prints clear steps to strengthen weak entries.

## Technologies Used
- C++17
- g++ compiler
- Character-by-character string inspection

## Key Features
- Checks password length and flags short passwords
- Detects lowercase letters, uppercase letters, digits, and symbols
- Scores the password out of 6, assigns a strength rating (Weak, Moderate, or Strong), and prints missing criteria

## Build and Run
Compile and run with g++:
g++ -std=c++17 -Wall -Wextra -o password_check main.cpp
./password_check "Tr0ub4dor&3!"

## Example Usage
./password_check "abc"
Length: 3
Rating: Weak (1/6)
- Make the password at least 8 characters long
- Add at least one uppercase letter
- Add at least one number
- Add at least one symbol

Lesson Learned: Without checking length thresholds (8 and 12), a short string with mixed characters can get a higher rating than its length deserves.
