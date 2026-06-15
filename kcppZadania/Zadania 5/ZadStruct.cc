#include "ZadStruct.h"
#include <iostream>

using namespace std;

void Osoba::przedstawSie() const {
    cout << imie << " " << nazwisko << ", lat " << wiek << endl;
}

void ZadStruct::uruchom() {
    Osoba o = {"Anna", "Kowalska", 22};
    o.przedstawSie();

    cout << "Zmieniam wiek..." << endl;
    o.wiek = 23;
    o.przedstawSie();
}