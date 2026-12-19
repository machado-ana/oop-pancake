# OOP Pancake 🥞

## Overview

This repository tracks my studies in C++ for **ECOP13A – Object-Oriented Programming** (UNIFEI).

For now, it holds exercises based on the [video lectures by Professor João Paulo Leite](https://www.youtube.com/playlist?list=PLsri1g4fxrjsANjmz-HOXL7H53eWjwpGo) (11 lessons).

Repository status: in progress. Content is added as I move through the lessons.

## Repository structure

```
oop-pancake/
├── yt-lessons/                 # Exercises from the video lectures
│   └── lesson02/               # Classes – part 1
├── LICENSE
└── README.md
```

Each lesson has its own folder (`lessonNN/`), with one subfolder per exercise (`exNN/`).

## Running locally

Compile all the `.cpp` files of an exercise together:

```bash
mkdir -p build
g++ -Wall -o build/circle yt-lessons/lesson02/ex02/*.cpp
./build/circle
```

Compiled binaries go in `build/` (ignored by git, as are `*.out` files).

## License

MIT — see [LICENSE](./LICENSE).
