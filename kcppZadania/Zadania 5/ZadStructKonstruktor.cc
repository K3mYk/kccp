#include "../Include/ZadStructKonstruktor.h"
#include <iostream>

using namespace std;

Adres::Adres() : ulica("(nieznana)"), miasto("(nieznane)"), kodPocztowy(0) {
    cout << "  [ctor() ] Adres utworzony domyslnie." << endl;
}

Adres::Adres(const string& nazwaUlicy, const string& nazwaMiasta, int kod)
    : ulica(nazwaUlicy), miasto(nazwaMiasta), kodPocztowy(kod) {
    cout << "  [ctor(...)] Adres utworzony lista inicjalizacyjna: " << ulica << ", " << miasto << endl;
}

Adres::~Adres() {
    cout << "  [dtor   ] Adres \"" << ulica << ", " << miasto << "\" zniszczony." << endl;
}

void Adres::wypisz() const {
    cout << "    " << ulica << ", " << kodPocztowy << " " << miasto << endl;
}

void ZadStructKonstruktor::uruchom() {
    cout << "Tworzenie obiektow struktury Adres:\n" << endl;

    cout << "[1] Adres a1; (konstruktor domyslny)" << endl;
    Adres domyslny;
    domyslny.wypisz();

    cout << "\n[2] Adres a2(\"Krakowska 12\", \"Krakow\", 30001);" << endl;
    Adres krakow("Krakowska 12", "Krakow", 30001);
    krakow.wypisz();

    cout << "\n[3] Adres a3{\"Wawelska 5\", \"Warszawa\", 02034}; (brace-init)" << endl;
    Adres warszawa{"Wawelska 5", "Warszawa", 2034};
    warszawa.wypisz();

    cout << "\n[4] Adres a4 = Adres(\"Glowna 1\", \"Gdansk\", 80001);" << endl;
    Adres gdansk = Adres("Glowna 1", "Gdansk", 80001);
    gdansk.wypisz();

    cout << "\nKoniec - destruktory zostana wywolane:" << endl;
}