#include "ZadParzysta.h"
#include <iostream>

using namespace std;

bool ZadParzysta::parzystaModulo(int l) {
    return l % 2 == 0;
}

void ZadParzysta::uruchom() {
    int l;
    cout << "Podaj liczbe: ";
    cin >> l;

    if (parzystaModulo(l)) {
        cout << "Liczba jest parzysta" << endl;
    } else {
        cout << "Liczba jest nieparzysta" << endl;
    }
}