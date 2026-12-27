// Testy bez zewnętrznych bibliotek: podstawiają wejście i wyjście konsoli.
#include "../funkcje.h"
#include <cstdio>
#include <iostream>
#include <sstream>

using namespace std;
using namespace DomowyMenadzer;

static int bledy = 0;

static void sprawdz(bool warunek, const string& opis) {
    cerr << (warunek ? "OK    " : "BLAD  ") << opis << '\n';
    if (!warunek) {
        bledy++;
    }
}

// Uruchamia funkcję z podanym wejściem i zwraca to, co wypisała.
template <typename F>
static string uruchom(const string& wejscie, F funkcja) {
    istringstream in(wejscie);
    ostringstream out;
    streambuf* staryCin = cin.rdbuf(in.rdbuf());
    streambuf* staryCout = cout.rdbuf(out.rdbuf());
    cin.clear();
    funkcja();
    cin.rdbuf(staryCin);
    cout.rdbuf(staryCout);
    return out.str();
}

static bool zawiera(const string& tekst, const string& szukany) {
    return tekst.find(szukany) != string::npos;
}

int main() {
    vector<Zadanie> lista;

    uruchom("Matematyka, str. 12\n5\n", [&] { dodajZadanie(lista); });
    sprawdz(lista.size() == 1 && lista[0].opis == "Matematyka, str. 12" && lista[0].priorytet == 5, "dodaje zadanie");

    string wynik = uruchom("Polski\nabc\n99\n9\n", [&] { dodajZadanie(lista); });
    sprawdz(lista.size() == 2 && lista[1].priorytet == 9, "pyta ponownie o zły priorytet");
    sprawdz(zawiera(wynik, "Podaj liczbę od 1 do 10"), "wyjaśnia, jaki ma być priorytet");

    uruchom("Urwane wejście\n", [&] { dodajZadanie(lista); });
    sprawdz(lista.size() == 2, "nie dodaje zadania po końcu danych");

    uruchom("", [&] { sortujZadania(lista); });
    sprawdz(lista[0].opis == "Polski", "sortuje od najwyższego priorytetu");

    wynik = uruchom("", [&] { wypiszZadania(lista); });
    sprawdz(zawiera(wynik, "1. Polski (priorytet: 9)"), "wypisuje zadania");

    wynik = uruchom("7\n", [&] { usunZadanie(lista); });
    sprawdz(lista.size() == 2 && zawiera(wynik, "Zły numer."), "odrzuca numer spoza listy");
    wynik = uruchom("x\n", [&] { usunZadanie(lista); });
    sprawdz(lista.size() == 2 && zawiera(wynik, "Zły numer."), "odrzuca tekst zamiast numeru");

    uruchom("2\nFizyka\n3\n", [&] { edytujZadanie(lista); });
    sprawdz(lista[1].opis == "Fizyka" && lista[1].priorytet == 3, "edytuje zadanie");

    const char* plik = "test_zadania.txt";
    vector<Zadanie> wczytane;
    uruchom("", [&] { zapiszDoPliku(plik, lista); wczytajZPliku(plik, wczytane); });
    sprawdz(wczytane.size() == 2 && wczytane[1].opis == "Fizyka" && wczytane[1].priorytet == 3, "zapisuje i wczytuje plik");
    remove(plik);

    wynik = uruchom("", [&] { wczytajZPliku("nie_ma_takiego.txt", wczytane); });
    sprawdz(zawiera(wynik, "Nie mogę otworzyć pliku"), "zgłasza brak pliku");

    uruchom("1\n", [&] { usunZadanie(lista); });
    sprawdz(lista.size() == 1 && lista[0].opis == "Fizyka", "usuwa zadanie");

    lista.assign(MAKS_ZADANIA, {"x", 1});
    wynik = uruchom("Nadmiar\n1\n", [&] { dodajZadanie(lista); });
    sprawdz(lista.size() == MAKS_ZADANIA && zawiera(wynik, "Za dużo zadań!"), "pilnuje limitu zadań");

    cerr << (bledy ? "Testy z błędami: " + to_string(bledy) : string("Wszystkie testy przeszły")) << '\n';
    return bledy;
}
