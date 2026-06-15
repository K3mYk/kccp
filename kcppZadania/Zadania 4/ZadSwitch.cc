#include "../Include/ZadSwitch.h"
#include <iostream>

using namespace std;

WyborSwitch ZadSwitch::mapujNaWybor(const string& slowo) {
    if (slowo == "bitowo") return BITOWO;
    if (slowo == "modulo") return MODULO;
    if (slowo == "warunkowo") return WARUNKOWO;
    return NIEZNANY;
}

bool ZadSwitch::czyParzystaBitowo(int liczba) {
    return !(liczba & 1);
}

bool ZadSwitch::czyParzystaModulo(int liczba) {
    return (liczba % 2 == 0);
}

bool ZadSwitch::czyParzystaWarunkowo(int liczba) {
    return (liczba % 2 == 0) ? true : false;
}

void ZadSwitch::uruchom() {
    string slowo;
    int liczba;

    cout << "Podaj metode (bitowo / modulo / warunkowo): ";
    cin >> slowo;
    cout << "Podaj liczbe: ";
    cin >> liczba;

    cout << "Slowo = \"" << slowo << "\", liczba = " << liczba << endl;

    WyborSwitch w = mapujNaWybor(slowo);
    bool wynik = false;

    switch (w) {
        case BITOWO:
            cout << "[switch] -> bitowo" << endl;
            wynik = czyParzystaBitowo(liczba);
            break;
        case MODULO:
            cout << "[switch] -> modulo" << endl;
            wynik = czyParzystaModulo(liczba);
            break;
        case WARUNKOWO:
            cout << "[switch] -> warunkowo" << endl;
            wynik = czyParzystaWarunkowo(liczba);
            break;
        case NIEZNANY:
        default:
            cout << "[switch] -> nieznane slowo" << endl;
            return;
    }

    cout << liczba << (wynik ? " jest parzysta" : " jest nieparzysta") << endl;
}