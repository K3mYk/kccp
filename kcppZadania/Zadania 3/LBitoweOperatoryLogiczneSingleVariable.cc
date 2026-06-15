#include "LBitoweOperatoryLogiczneSingleVariable.h"
#include <iostream>

using namespace std;

void LBitoweOperatoryLogiczneSingleVariable::printBinary(unsigned char val, int range) {
    for (int i = range; i >= 0; i--) {
        if (val & (1 << i))
            cout << "1";
        else
            cout << "0";
    }
}

void LBitoweOperatoryLogiczneSingleVariable::uruchom() {
    int tab[8];
    unsigned char liczba = 0;

    cout << "Podaj 8 wartosci (0 lub 1):" << endl;
    for (int i = 0; i < 8; i++) {
        cout << "tab[" << i << "] = ";
        cin >> tab[i];
    }

    for (int i = 0; i < 8; i++) {
        if (tab[i] == 1) {
            liczba |= (1 << i);
        }
    }

    cout << "\nLiczba dziesietnie: " << (int)liczba << endl;
    cout << "Liczba binarnie: ";
    printBinary(liczba);
    cout << endl;
}