# Menadżer Zadań Domowych (C++17)

🇬🇧 [English](README.md) · 🇵🇱 Polski · 🇩🇪 [Deutsch](README.de.md)

[![CI](https://github.com/TechniKsawery/cpp-console-project-2025/actions/workflows/ci.yml/badge.svg)](https://github.com/TechniKsawery/cpp-console-project-2025/actions/workflows/ci.yml)

> ▶️ **[Otwórz demo na żywo](https://techniksawery.github.io/cpp-console-project-2025/)**
>
> W przeglądarce działa ten sam kod C++, skompilowany do WebAssembly.

![Konsola z listą zadań](docs/demo.png)

Konsolowy program do zarządzania zadaniami domowymi. Projekt szkolny z 2025 roku, rozwijany dalej.

## Funkcje

- dodawanie, edycja, usuwanie i wyświetlanie zadań (do 100)
- sortowanie według priorytetu od 1 do 10
- zapis do pliku tekstowego i wczytywanie go przy starcie
- odporność na złe dane: litery zamiast liczb, priorytet spoza zakresu

## Uruchomienie

Potrzebny jest kompilator z obsługą C++17.

```bash
make run
```

Albo przez CMake, razem z testami (nazwa pliku jest opcjonalna):

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
./build/menedzer_zadan zadania.txt
```

## Struktura

```text
main.cpp          menu programu
funkcje.cpp/.h    operacje na zadaniach, wczytywanie danych, pliki
testy/testy.cpp   testy funkcji bez zewnętrznych bibliotek
demo/             strona z terminalem i kompilacja do WebAssembly
```

## Jak działa demo

Program czeka na wejście z klawiatury, a strona nie może się zatrzymać. Dlatego po każdym wierszu program startuje od nowa i dostaje całą dotychczasową historię, a kod C++ nie wymaga zmian pod przeglądarkę.

## Autor

Ksawery Bloch, [@TechniKsawery](https://github.com/TechniKsawery)
