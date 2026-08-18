# COMP 371 — Dynamic Arrays & OOP Geometry in C++

A two-part C++ project: manual heap memory management with a dynamic array, and an object-oriented `Point`/`Triangle` geometry system with a menu-driven console app.

![Language](https://img.shields.io/badge/language-C%2B%2B-blue)
![Build](https://img.shields.io/badge/build-g%2B%2B-lightgrey)

## Overview

This project explores core C++ fundamentals: raw pointers, manual memory allocation with `new`/`delete`, and object-oriented design with encapsulation and destructors. Part 1 implements a dynamic integer array from scratch — allocate, initialize, print, and deallocate. Part 2 builds a small 3D geometry system: a `Point` class with axis-based translation, and a `Triangle` class that owns three `Point`s by pointer, computes area via the cross product, and exposes its functionality through an interactive console menu.

## Features

- **Dynamic array management** — allocation, initialization, printing, and cleanup via dedicated functions operating on raw pointers
- **`Point` class** — 3D integer coordinates with bounds-checked, single-axis translation (`'x'`, `'y'`, or `'z'`) and a validated 0 / -1 return contract
- **`Triangle` class** — composed of three `Point*` vertices; translates all vertices atomically (never partially, even on invalid input) and computes 3D triangle area via the vector cross product
- **Ownership-safe design** — `Triangle` owns and deletes its `Point`s; copy construction/assignment are explicitly disabled to prevent double-free bugs
- **Interactive driver** — menu-based console program to create, translate, display, and measure a triangle, with input validation on every prompt
- **Clean builds** — compiles warning-free under `-Wall -Wextra`

## Tech Stack

- **Language:** C++ (C++11 or later)
- **Compiler:** g++ (MinGW-w64 / GCC)
- **Build:** command-line compilation, no external dependencies
- **Standard Library:** `<iostream>`, `<cmath>`, `<limits>`, `<string>`

## Demo / Screenshots

> Sample terminal run — replace with your own screenshot or paste from the submitted PDF.

```
========= Triangle Menu =========
1. Create a triangle
2. Translate the triangle
3. Display the triangle coordinates
4. Calculate the area of the triangle
5. Exit
=================================
Enter your choice: 3
Vertex 1: (1, 0, 0)
Vertex 2: (0, 1, 0)
Vertex 3: (0, 0, 1)
```

`[screenshot placeholder — insert /docs/demo.png or similar]`

## Installation / Getting Started

### Prerequisites

- A C++ compiler with C++11 support or later (e.g. [g++ via MinGW-w64](https://winlibs.com) on Windows, or `g++`/`clang++` on macOS/Linux)

### Clone

```bash
git clone https://github.com/Zniniz/Dynamic-Arrays-OOP-Geometry.git
cd Dynamic-Arrays-OOP-Geometry
```

### Build

**Part 1 — Dynamic Array**

```bash
g++ -Wall -Wextra -g main.cpp -o part1.exe
```

**Part 2 — Point / Triangle**

```bash
g++ -Wall -Wextra -g driver.cpp Point.cpp Triangle.cpp -o part2.exe
```

## Usage

**Part 1**

```bash
./part1.exe
```

Prompts for an array size (1–10), then creates, initializes, prints, and deletes a dynamic `int` array.

**Part 2**

```bash
./part2.exe
```

Launches an interactive menu:

| Option | Action |
|---|---|
| 1 | Create a triangle (prompts for 3 vertex coordinates) |
| 2 | Translate the triangle along `x`, `y`, or `z` |
| 3 | Display the current vertex coordinates |
| 4 | Calculate and display the triangle's area |
| 5 | Exit (releases all allocated memory) |

## Project Structure

```
.
├── main.cpp        # Part 1: dynamic array creation, init, print, delete
├── Point.h          # Point class declaration
├── Point.cpp        # Point class implementation
├── Triangle.h        # Triangle class declaration
├── Triangle.cpp       # Triangle class implementation
├── driver.cpp        # Part 2: interactive menu-driven driver (contains main)
└── README.md
```

## Design Notes

- **Ownership model:** `Triangle` takes ownership of its three `Point*` vertices upon construction and deletes them in its destructor, so every `new` has exactly one matching `delete`.
- **Copy safety:** Because `Triangle` manages heap-allocated `Point`s, its copy constructor and copy assignment operator are explicitly deleted (`= delete`) to prevent two `Triangle`s from double-freeing the same `Point`s.
- **Validation-first translation:** Both `Point::translate` and `Triangle::translate` validate the axis *before* mutating any state, so an invalid axis leaves the object completely unchanged rather than partially updated.

