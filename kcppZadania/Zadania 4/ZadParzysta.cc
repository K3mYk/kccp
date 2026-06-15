#include "../Include/ZadParzysta.h"
#include <iostream>

using namespace std;

bool ZadParzysta::parzystaBitowo(int l) {
    return (l & 1) == 0;
}

bool ZadParzysta::parzystaModulo(int l) {
    return l % 2 == 0;
}

bool ZadParzysta::parzystaWarunkowo(int l) {
    return (l % 2 == 0) ? true : false;
}

void ZadParzysta::uruchom() {
    int l;
    cout << "Podaj liczbe: ";
    cin >> l;

    if (parzystaBitowo(l)) cout << "Bitowa: liczba jest parzysta" << endl;
    else cout << "Bitowa: liczba jest nieparzysta" << endl;

    if (parzystaModulo(l)) cout << "Modulo: liczba jest parzysta" << endl;
    else cout << "Modulo: liczba jest nieparzysta" << endl;

    if (parzystaWarunkowo(l)) cout << "Warunkowo: liczba jest parzysta" << endl;
    else cout << "Warunkowo: liczba jest nieparzysta" << endl;
}