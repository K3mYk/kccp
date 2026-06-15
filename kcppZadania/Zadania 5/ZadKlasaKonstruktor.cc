#include "../Include/ZadKlasaKonstruktor.h"
#include <iostream>

using namespace std;

Ksiazka::Ksiazka() : tytul_("(brak tytulu)"), autor_("(nieznany)"), rok_(0), liczbaStron_(0) {
    cout << "  [ctor() ] Ksiazka utworzona domyslnie." << endl;
}

Ksiazka::Ksiazka(const string& nazwa, const string& pisarz, int rokWydania)
    : tytul_(nazwa), autor_(pisarz), rok_(rokWydania), liczbaStron_(100) {
    cout << "  [ctor(...)] Ksiazka \"" << tytul_ << "\" utworzona przez liste." << endl;
}

Ksiazka::~Ksiazka() {
    cout << "  [dtor   ] Ksiazka \"" << tytul_ << "\" zniszczona." << endl;
}

void Ksiazka::wypisz() const {
    cout << "    \"" << tytul_ << "\" - " << autor_ << ", rok " << rok_ << ", stron: " << liczbaStron_ << endl;
}

void ZadKlasaKonstruktor::uruchom() {
    cout << "Tworzenie obiektow w roznych formach:\n" << endl;

    cout << "[1] Ksiazka k1; (konstruktor domyslny)" << endl;
    Ksiazka pierwsza;
    pierwsza.wypisz();

    cout << "\n[2] Ksiazka k2(\"Pan Tadeusz\", \"Mickiewicz\", 1834);" << endl;
    Ksiazka druga("Pan Tadeusz", "Mickiewicz", 1834);
    druga.wypisz();

    cout << "\n[3] Ksiazka k3{\"Lalka\", \"Prus\", 1890}; (brace-init)" << endl;
    Ksiazka trzecia{"Lalka", "Prus", 1890};
    trzecia.wypisz();

    cout << "\n[4] Ksiazka k4 = Ksiazka(\"Quo Vadis\", \"Sienkiewicz\", 1896);" << endl;
    Ksiazka czwarta = Ksiazka("Quo Vadis", "Sienkiewicz", 1896);
    czwarta.wypisz();

    cout << "\nKoniec funkcji - destruktory wywolywane w odwrotnej kolejnosci:" << endl;
}