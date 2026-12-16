# Domino Game

A console-based domino game developed as an academic project at PUC-SP in 2025.

The project implements traditional domino gameplay using procedural programming and a modular architecture inspired by the Model-View-Controller (MVC) pattern.

## Features

- Local two-player mode.
- Single-player mode against a computer-controlled opponent.
- Generation and shuffling of 28 domino tiles.
- Move validation and turn management.
- Drawing tiles and passing turns.
- Winner determination based on game rules.
- Saving and loading games using binary files.
- Console-based user interface.

## Technical Concepts

- Arrays and structures
- Pointers
- Procedural programming
- Randomization
- Game state management
- Binary file persistence
- Modular programming
- Model-View-Controller (MVC)

## Project Structure

| File | Responsibility |
| --- | --- |
| [main.cpp](src/main.cpp) | Application entry point |
| [model.cpp](src/model.cpp) | Domino tile generation |
| [model.h](src/model.h) | Data structures and global variables |
| [view.cpp](src/view.cpp) | Console interface and game visualization |
| [view.h](src/view.h) | View declarations |
| [controller.cpp](src/controller.cpp) | Game logic and persistence |
| [controller.h](src/controller.h) | Controller declarations |

## Running the Project

The project was originally developed and executed using Dev-C++ on Windows.

1. Open `src/main.cpp` in Dev-C++.
2. Compile and run the program.
3. Select a game mode from the main menu.

The original implementation includes its modules directly from the main source file and relies on Windows-specific console functionality.

## Academic Context

This project was developed collaboratively during the Programming Laboratory course at the Pontifical Catholic University of São Paulo (PUC-SP) in the second semester of 2025.

## Technologies

- C/C++ (procedural programming)
- Dev-C++
- Windows