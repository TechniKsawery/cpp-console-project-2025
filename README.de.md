# Hausaufgaben-Manager (C++17)

🇬🇧 [English](README.md) · 🇵🇱 [Polski](README.pl.md) · 🇩🇪 Deutsch

[![CI](https://github.com/TechniKsawery/cpp-console-project-2025/actions/workflows/ci.yml/badge.svg)](https://github.com/TechniKsawery/cpp-console-project-2025/actions/workflows/ci.yml)

> ▶️ **[Live-Demo öffnen](https://techniksawery.github.io/cpp-console-project-2025/)**
>
> Im Browser läuft derselbe C++-Code, kompiliert zu WebAssembly. Das Menü ist auf Polnisch.

![Konsole mit der Aufgabenliste](docs/demo.png)

Ein Konsolenprogramm zur Verwaltung von Hausaufgaben. Es entstand 2025 als Schulprojekt und wird weiterentwickelt.

## Funktionen

- Aufgaben anlegen, bearbeiten, löschen und anzeigen (bis zu 100)
- Sortierung nach Priorität von 1 bis 10
- Speichern in einer Textdatei und Laden beim Start
- robust gegen falsche Eingaben: Buchstaben statt Zahlen, Priorität außerhalb des Bereichs

## Starten

Benötigt wird ein Compiler mit C++17-Unterstützung.

```bash
make run
```

Oder mit CMake, einschließlich der Tests (der Dateiname ist optional):

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
./build/menedzer_zadan zadania.txt
```

## Struktur

```text
main.cpp          Programmmenü
funkcje.cpp/.h    Aufgabenoperationen, Eingabe, Dateien
testy/testy.cpp   Funktionstests ohne externe Bibliotheken
demo/             Terminalseite und WebAssembly-Build
```

## So funktioniert die Demo

Das Programm wartet auf Tastatureingaben, eine Webseite darf aber nicht blockieren. Deshalb startet es nach jeder Zeile neu und erhält den gesamten bisherigen Eingabeverlauf. Der C++-Code braucht so keine Anpassung für den Browser.

## Autor

Ksawery Bloch, [@TechniKsawery](https://github.com/TechniKsawery)
