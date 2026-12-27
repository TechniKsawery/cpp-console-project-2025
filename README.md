# Menadżer Zadań Domowych / Homework Task Manager (C++17)

[![CI](https://github.com/TechniKsawery/cpp-console-project-2025/actions/workflows/ci.yml/badge.svg)](https://github.com/TechniKsawery/cpp-console-project-2025/actions/workflows/ci.yml)

> 🔗 **Demo na żywo / Live demo:** https://techniksawery.github.io/cpp-console-project-2025/
>
> **PL:** W przeglądarce działa ten sam kod C++, skompilowany do WebAssembly.
> **EN:** The same C++ code runs in your browser, compiled to WebAssembly.

## 🇵🇱 Wersja polska

Konsolowy program do zarządzania zadaniami domowymi. Projekt szkolny z 2025 roku, rozwijany dalej.

### Funkcje
- dodawanie, edycja, usuwanie i wyświetlanie zadań (do 100),
- sortowanie według priorytetu od 1 do 10,
- zapis do pliku tekstowego i wczytywanie go przy starcie,
- odporność na złe dane: litery zamiast liczb i priorytet spoza zakresu.

### Uruchomienie
Potrzebny jest kompilator z obsługą C++17.

```bash
make run
```

Albo przez CMake, razem z testami:

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
./build/menedzer_zadan              # lub z plikiem: ./build/menedzer_zadan zadania.txt
```

### Struktura
```text
main.cpp          menu programu
funkcje.cpp/.h    operacje na zadaniach, wczytywanie danych, pliki
testy/testy.cpp   testy funkcji bez zewnętrznych bibliotek
demo/             strona z terminalem i kompilacja do WebAssembly
```

### Jak działa demo
Program czeka na wejście z klawiatury, a strona nie może się zatrzymać. Dlatego po każdym wpisanym wierszu program startuje od nowa i dostaje całą dotychczasową historię. Dzięki temu kod C++ nie wymaga żadnych zmian pod przeglądarkę.

## 🇬🇧 English version

A console program for managing homework tasks. A 2025 school project that keeps growing.

### Features
- add, edit, delete and list tasks (up to 100),
- sort by priority from 1 to 10,
- save to a text file and load it at startup,
- handles bad input: letters instead of numbers, priorities out of range.

### Running
You need a C++17 compiler.

```bash
make run
```

Or with CMake, including the tests:

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
./build/menedzer_zadan              # or with a file: ./build/menedzer_zadan zadania.txt
```

### Structure
```text
main.cpp          program menu
funkcje.cpp/.h    task operations, input handling, files
testy/testy.cpp   function tests without external libraries
demo/             terminal page and the WebAssembly build
```

### How the demo works
The program waits for keyboard input, but a web page cannot block. After every line the program restarts and receives the whole input history, so the C++ code needs no browser-specific changes.

## Autor / Author
Ksawery Bloch
