# Homework Task Manager (C++17)

🇬🇧 English · 🇵🇱 [Polski](README.pl.md) · 🇩🇪 [Deutsch](README.de.md)

[![CI](https://github.com/TechniKsawery/cpp-console-project-2025/actions/workflows/ci.yml/badge.svg)](https://github.com/TechniKsawery/cpp-console-project-2025/actions/workflows/ci.yml)

> ▶️ **[Open the live demo](https://techniksawery.github.io/cpp-console-project-2025/)**
>
> The same C++ code runs in your browser, compiled to WebAssembly. The menu is in Polish.

![Console with the task list](docs/demo.png)

A console program for managing homework. It started as a 2025 school project and is still being developed.

## Features

- adding, editing, deleting and listing tasks (up to 100)
- sorting by priority from 1 to 10
- saving to a text file and loading it at startup
- resistance to bad input: letters instead of numbers, priorities out of range

## Running

You need a C++17 compiler.

```bash
make run
```

Or with CMake, including the tests (the file name is optional):

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
./build/menedzer_zadan zadania.txt
```

## Structure

```text
main.cpp          program menu
funkcje.cpp/.h    task operations, input handling, files
testy/testy.cpp   function tests without external libraries
demo/             terminal page and the WebAssembly build
```

## How the demo works

The program waits for keyboard input, but a web page cannot block. After every line the program restarts and receives the whole input history, so the C++ code needs no changes for the browser.

## Author

Ksawery Bloch, [@TechniKsawery](https://github.com/TechniKsawery)
