#include "funkcje.h"
#include <algorithm>
#include <fstream>
#include <iostream>
#include <sstream>

using namespace std;

namespace DomowyMenadzer {

    optional<int> wczytajLiczbe(istream& wejscie) {
        string wiersz;
        if (!getline(wejscie, wiersz)) {
            return nullopt;
        }
        istringstream tekst(wiersz);
        int liczba;
        if (!(tekst >> liczba) || !(tekst >> ws).eof()) {
            return nullopt;
        }
        return liczba;
    }

    optional<int> wczytajPriorytet(const char* pytanie) {
        cout << pytanie;
        while (cin) {
            const optional<int> priorytet = wczytajLiczbe(cin);
            if (priorytet && *priorytet >= 1 && *priorytet <= 10) {
                return priorytet;
            }
            if (cin) {
                cout << "Podaj liczbę od 1 do 10: ";
            }
        }
        return nullopt;
    }

    void dodajZadanie(vector<Zadanie>& lista) {
        if (lista.size() >= MAKS_ZADANIA) {
            cout << "Za dużo zadań!\n";
            return;
        }

        Zadanie z;
        cout << "Podaj opis zadania: ";
        getline(cin, z.opis);
        const optional<int> priorytet = wczytajPriorytet("Podaj priorytet (1-10): ");
        if (!priorytet) {
            return;
        }
        z.priorytet = *priorytet;

        lista.push_back(z);
        cout << "Dodano zadanie!\n";
    }

    void wypiszZadania(const vector<Zadanie>& lista) {
        if (lista.empty()) {
            cout << "Brak zadań do wyświetlenia.\n";
            return;
        }

        for (std::size_t i = 0; i < lista.size(); i++) {
            cout << i + 1 << ". " << lista[i].opis << " (priorytet: " << lista[i].priorytet << ")\n";
        }
    }

    void usunZadanie(vector<Zadanie>& lista) {
        if (lista.empty()) {
            cout << "Brak zadań do usunięcia.\n";
            return;
        }

        wypiszZadania(lista);
        cout << "Podaj numer zadania do usunięcia: ";
        const Indeks nr = wczytajLiczbe(cin).value_or(0);
        if (!cin) {
            return;
        }

        if (nr > 0 && static_cast<std::size_t>(nr) <= lista.size()) {
            lista.erase(lista.begin() + nr - 1);
            cout << "Usunięto zadanie.\n";
        } else {
            cout << "Zły numer.\n";
        }
    }

    void sortujZadania(vector<Zadanie>& lista) {
        stable_sort(lista.begin(), lista.end(), [](const Zadanie& a, const Zadanie& b) {
            return a.priorytet > b.priorytet;
        });
        cout << "Posortowano zadania.\n";
    }

    void wczytajZPliku(const char* nazwa, vector<Zadanie>& lista) {
        ifstream plik(nazwa);
        if (!plik) {
            cout << "Nie mogę otworzyć pliku: " << nazwa << endl;
            return;
        }

        Zadanie z;
        while (getline(plik, z.opis)) {
            const optional<int> priorytet = wczytajLiczbe(plik);
            if (!priorytet) {
                cout << "Pominięto zadanie bez priorytetu: " << z.opis << endl;
                continue;
            }
            z.priorytet = *priorytet;
            lista.push_back(z);
        }

        cout << "Wczytano dane z pliku.\n";
    }

    void zapiszDoPliku(const char* nazwa, const vector<Zadanie>& lista) {
        ofstream plik(nazwa);
        if (!plik) {
            cout << "Nie mogę otworzyć pliku do zapisu: " << nazwa << endl;
            return;
        }
        for (const auto& z : lista) {
            plik << z.opis << endl;
            plik << z.priorytet << endl;
        }
        cout << "Zapisano dane do pliku.\n";
    }

    void edytujZadanie(vector<Zadanie>& lista) {
        if (lista.empty()) {
            cout << "Brak zadań do edycji.\n";
            return;
        }
        wypiszZadania(lista);
        cout << "Podaj numer zadania do edycji: ";
        const Indeks nr = wczytajLiczbe(cin).value_or(0);
        if (!cin) {
            return;
        }
        if (nr > 0 && static_cast<std::size_t>(nr) <= lista.size()) {
            cout << "Nowy opis zadania: ";
            Zadanie nowe;
            getline(cin, nowe.opis);
            const optional<int> priorytet = wczytajPriorytet("Nowy priorytet (1-10): ");
            if (!priorytet) {
                return;
            }
            nowe.priorytet = *priorytet;
            lista[nr - 1] = nowe;
            cout << "Zadanie zaktualizowane.\n";
        } else {
            cout << "Zły numer.\n";
        }
    }

}
