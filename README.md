# OOP Pancake 🥞

## Overview

This repository tracks my studies in C++ for **ECOP13A – Object-Oriented Programming** (UNIFEI).

For now, it holds exercises based on the [video lectures by Professor João Paulo Leite](https://www.youtube.com/playlist?list=PLsri1g4fxrjsANjmz-HOXL7H53eWjwpGo) (11 lessons).

Repository status: in progress. Content is added as I move through the lessons.

## Repository structure

```
oop-pancake/
├── yt-lessons/                 # Notes and exercises from the video lectures
│   ├── lesson02/               # Classes – part 1
│   │   ├── ex01/               # Time class
│   │   ├── ex02/               # Circle class
│   │   └── README.md           # Lesson notes
│   ├── lesson03/               # Classes – part 2
│   │   ├── ex01/               # Date class
│   │   ├── ex02/               # Person class (uses Date)
│   │   └── README.md           # Lesson notes
│   └── lesson04/               # Operator overloading – part 1
│       ├── ex01/               # Complex class
│       └── README.md           # Lesson notes
├── to-dos.md                   # Study schedule and topic checklist
├── LICENSE
└── README.md
```

Each lesson has its own folder (`lessonNN/`), with one subfolder per exercise (`exNN/`) and a `README.md` with notes on the lesson's topics.

## Progress

| Lesson | Topic | Notes |
| :----- | :---- | :---- |
| 02 | Classes, part 1 | [README](./yt-lessons/lesson02/README.md) |
| 03 | Classes, part 2 | [README](./yt-lessons/lesson03/README.md) |
| 04 | Operator overloading, part 1 | [README](./yt-lessons/lesson04/README.md) |

The full schedule and checklist for the 11 lessons are in [to-dos.md](./to-dos.md).

## Running locally

Compile all the `.cpp` files of an exercise together:

```bash
mkdir -p build
g++ -Wall -o build/circle yt-lessons/lesson02/ex02/*.cpp
./build/circle
```

If an exercise uses a class from another exercise, compile that class's `.cpp` too. For example, `Person` uses `Date`:

```bash
g++ -Wall -o build/person yt-lessons/lesson03/ex02/*.cpp yt-lessons/lesson03/ex01/date.cpp
./build/person
```

Each lesson's README lists the commands for its exercises.

Compiled binaries go in `build/` (ignored by git, as are `*.out` files).

## License

MIT — see [LICENSE](./LICENSE).
