# Pong Game

A classic Pong game implementation in C++ using SDL2.

## Prerequisites

Before building and running the game, you need to install SDL2:

### macOS (Homebrew)
```bash
brew install sdl2
```

### Linux (Ubuntu/Debian)
```bash
sudo apt-get install libsdl2-dev
```

### Windows
Download SDL2 development libraries from [libsdl.org](https://www.libsdl.org/download-2.0.php)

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

- `main.cpp` - Main game loop and core game class
- `Makefile` - Build configuration
- `README.md` - This file

## Development Notes

The boilerplate includes:
- SDL2 window and renderer setup
- Game loop with fixed frame rate (60 FPS)
- Event handling structure
- Basic update/render pattern

Start implementing your Pong game by adding:
1. Paddle class/struct
2. Ball class/struct
3. Collision detection
4. Score tracking
5. Game states (menu, playing, game over)

