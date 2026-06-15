#include "../Include/ZadArytmetykaWskaznikowPrzesuniecie.h"
#include <iostream>

using namespace std;

void ZadArytmetykaWskaznikowPrzesuniecie::przesun(int* tab, int rozmiar) {
    int ostatni = *(tab + rozmiar - 1);
    for (int i = rozmiar - 1; i > 0; i--) {
        *(tab + i) = *(tab + i - 1);
    }
    *tab = ostatni;
}

void ZadArytmetykaWskaznikowPrzesuniecie::uruchom() {
    int n;
    cout << "Podaj rozmiar tablicy: ";
    cin >> n;

    int tab[100];
    cout << "Podaj elementy tablicy:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> tab[i];
    }

    przesun(tab, n);

    cout << "Tablica po przesunieciu:" << endl;
    for (int i = 0; i < n; i++) {
        cout << tab[i] << " ";
    }
    cout << endl;
}