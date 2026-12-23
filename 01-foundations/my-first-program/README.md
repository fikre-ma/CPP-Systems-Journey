# My First C++ Program

Build your first complete C++ program step by step. Start with Hello World and progressively add variables, user input, and calculations to create a practical rectangle area calculator.

## Quick Start

**Use the included build scripts:**

### Linux/macOS
```bash
chmod +x run.sh
./run.sh
```

### Windows
```cmd
build.bat
```

The scripts will compile and run your program automatically.

## Prerequisites

You need a C++ compiler installed:

### macOS
```bash
xcode-select --install
```

### Linux (Ubuntu/Debian)
```bash
sudo apt install build-essential
```

### Windows
Install one of:
- [MinGW-w64](https://www.mingw-w64.org/downloads/) - Lightweight g++ for Windows
- [MSYS2](https://www.msys2.org/) - Unix-like environment with g++
- [Visual Studio](https://visualstudio.microsoft.com/) - Full IDE with MSVC compiler

## Step-by-Step Learning

This project guides you through 5 steps, each building on the previous one.

### Switching Steps

Use `start-step.sh` to load starter files for any step:

```bash
# See available steps
./start-step.sh

# Load a specific step
./start-step.sh 01-hello-world
```

### Available Steps

| Step | Topic |
|------|-------|
| `01-hello-world` | Write your first Hello World program |
| `02-variables` | Add variables to store information |
| `03-user-input` | Read user input with std::cin |
| `04-arithmetic` | Perform calculations |
| `05-rectangle-calculator` | Complete rectangle area calculator |

## Manual Build (Without Scripts)

If you prefer to compile manually:

```bash
# Linux/macOS
g++ -std=c++20 -o program main.cpp
./program

# Windows (with g++)
g++ -std=c++20 -o program.exe main.cpp
program.exe
```

## What You'll Build

A complete C++ program that calculates the area of a rectangle. You'll learn:

- Program structure and the main() function
- Variables and data types (int, double)
- Output with std::cout
- Input with std::cin
- Arithmetic operations

## Workflow

1. Start with step 1: `./start-step.sh 01-hello-world`
2. Follow the guided instructions on HelloC++
3. Build and test: `./run.sh`
4. Push your changes to trigger automated tests
5. Move to the next step when ready

## Support

Stuck? Send a screenshot and description of your problem to hellocppdotdev@gmail.com for help.
