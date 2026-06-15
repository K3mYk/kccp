#include "ZadArytmetykaWskaznikowSuma.h"
#include <iostream>

using namespace std;

int ZadArytmetykaWskaznikowSuma::suma(int* tab, int rozmiar) {
    int wynik = 0;
    for (int i = 0; i < rozmiar; i++) {
        wynik += *(tab + i);
    }
    return wynik;
}

void ZadArytmetykaWskaznikowSuma::uruchom() {
    int n = 3;
    int tab[3];

    cout << "Podaj 3 liczby:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> tab[i];
    }

    int wynik = suma(tab, n);
    cout << "Suma elementow tablicy = " << wynik << endl;
}