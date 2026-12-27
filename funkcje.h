#ifndef FUNKCJE_H
#define FUNKCJE_H

#include <istream>
#include <optional>
#include <string>
#include <vector>

#define MAKS_ZADANIA 100

typedef std::string Tekst;
typedef int Indeks;

namespace DomowyMenadzer {

    struct Zadanie {
        Tekst opis;
        int priorytet;
    };

    // Czyta jeden wiersz i zwraca liczbę; brak wartości oznacza, że wiersz nie był liczbą.
    std::optional<int> wczytajLiczbe(std::istream& wejscie);

    // Pyta do skutku o priorytet od 1 do 10; brak wartości oznacza koniec danych wejściowych.
    std::optional<int> wczytajPriorytet(const char* pytanie);

    void dodajZadanie(std::vector<Zadanie>& lista);
    void wypiszZadania(const std::vector<Zadanie>& lista);
    void usunZadanie(std::vector<Zadanie>& lista);
    void sortujZadania(std::vector<Zadanie>& lista);
    void wczytajZPliku(const char* nazwa, std::vector<Zadanie>& lista);
    void zapiszDoPliku(const char* nazwa, const std::vector<Zadanie>& lista);
    void edytujZadanie(std::vector<Zadanie>& lista);

}

#endif
