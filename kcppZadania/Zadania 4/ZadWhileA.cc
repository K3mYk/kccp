#include "../Include/ZadWhileA.h"
#include <iostream>

using namespace std;

void ZadWhileA::uruchom() {
    int liczba = 0;
    int liczbaWartosci = 0;

    cout << "Podawaj liczby (wpisz 0, aby zakonczyc): " << endl;

    while (cin >> liczba && liczba != 0) {
        if (liczba <= 0) {
            cout << "Liczba nie jest dodatnia" << endl;
        } else {
            ++liczbaWartosci;
        }
    }

    cout << "Wprowadzono dodatnich liczb: " << liczbaWartosci << endl;
}