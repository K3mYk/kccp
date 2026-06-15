#include "../Include/ZadParzystaCase.h"
#include <iostream>

using namespace std;

bool ZadParzystaCase::parzystaBitowo(int l) { return (l & 1) == 0; }
bool ZadParzystaCase::parzystaModulo(int l) { return l % 2 == 0; }
bool ZadParzystaCase::parzystaWarunkowo(int l) { return (l % 2 == 0) ? true : false; }

void ZadParzystaCase::uruchom() {
    int l;
    int wybor;

    cout << "Podaj liczbe: ";
    cin >> l;

    cout << "\nWybierz metode sprawdzania:\n1 - Operacje bitowe (&)\n2 - Modulo (%)\n3 - Operator warunkowy (?:)\nTwoj wybor: ";
    cin >> wybor;
    cout << endl;

    switch (wybor) {
        case 1:
            if (parzystaBitowo(l)) cout << "Bitowa: liczba jest parzysta" << endl;
            else cout << "Bitowa: liczba jest nieparzysta" << endl;
            break;
        case 2:
            if (parzystaModulo(l)) cout << "Modulo: liczba jest parzysta" << endl;
            else cout << "Modulo: liczba jest nieparzysta" << endl;
            break;
        case 3:
            if (parzystaWarunkowo(l)) cout << "Warunkowo: liczba jest parzysta" << endl;
            else cout << "Warunkowo: liczba jest nieparzysta" << endl;
            break;
        default:
            cout << "Niepoprawny wybor" << endl;
    }
}