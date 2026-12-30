# CodSoft C++ Programming Tasks

This repository contains three beginner-friendly C++ console applications completed as part of a C++ programming internship task set.

## Projects

### 1. Simple Calculator
- Accepts two numbers and an arithmetic operator.
- Supports addition, subtraction, multiplication and division.
- Handles division by zero and invalid operators.

### 2. Number Guessing Game
- Generates a random number between 1 and 100.
- Gives a higher/lower hint after each guess.
- Continues until the correct number is entered.

### 3. Tic Tac Toe
- Two-player command-line game using X and O.
- Checks rows, columns and diagonals for a win.
- Detects a draw and supports replaying the game.

## Requirements
- A C++ compiler (GCC, Clang or MSVC)
- C++11 or newer
- Terminal or an IDE such as VS Code

## Compile and run

Run commands from the repository root.

### Linux / macOS (GCC or Clang)
```bash
g++ -std=c++11 -Wall -Wextra -pedantic Calculator.cpp -o calculator
./calculator

g++ -std=c++11 -Wall -Wextra -pedantic numberGuessingGame.cpp -o number_guess
./number_guess

g++ -std=c++11 -Wall -Wextra -pedantic TicTacToeGame.cpp -o tic_tac_toe
./tic_tac_toe
```

### Windows (MinGW-w64)
```powershell
g++ -std=c++11 -Wall -Wextra -pedantic Calculator.cpp -o calculator.exe
./calculator.exe

g++ -std=c++11 -Wall -Wextra -pedantic numberGuessingGame.cpp -o number_guess.exe
./number_guess.exe

g++ -std=c++11 -Wall -Wextra -pedantic TicTacToeGame.cpp -o tic_tac_toe.exe
./tic_tac_toe.exe
```

## Concepts practiced
- Variables, input/output and conditionals
- Switch-case statements
- Loops and input validation
- Random number generation
- Functions and vectors
- Basic game logic

## Notes
These are console-based learning projects. The source files are intentionally kept separate so each task can be compiled and run independently.

## License
No license has been added yet. Contact the repository owner before reusing this code.
