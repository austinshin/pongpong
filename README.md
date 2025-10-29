# Pong Game

A classic Pong game implementation in C++ using SFML.

## Prerequisites

Before building and running the game, you need to install SFML:

### macOS (Homebrew)
```bash
brew install sfml
```

### Linux (Ubuntu/Debian)
```bash
sudo apt-get install libsfml-dev
```

### Windows
Download SFML development libraries from [sfml-dev.org](https://www.sfml-dev.org/download.php)

## Building

To build the game, simply run:

```bash
make
```

## Running

To run the game:

```bash
make run
```

Or directly:

```bash
./pong
```

## Controls

Add your game controls here as you implement them.

## Cleaning

To clean build files:

```bash
make clean
```

## Project Structure

- `src/main.cpp` - Main game loop and entry point
- `src/Game.cpp` - Core game class implementation
- `src/Paddle.cpp` - Paddle logic
- `src/Ball.cpp` - Ball physics
- `include/` - Header files
- `res/` - Resources (fonts, sounds)
- `Makefile` - Build configuration

## Development Notes

The boilerplate includes:
- SFML window and renderer setup
- Game loop with proper frame timing
- Event handling structure
- Basic project structure with separate source/header files

Start implementing your Pong game by adding:
1. Paddle class/struct
2. Ball class/struct
3. Collision detection
4. Score tracking
5. Game states (menu, playing, game over)
