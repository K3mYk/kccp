#include "../Include/ZadArytmetykaWskaznikowZnajdowanie.h"
#include <iostream>

using namespace std;

int* ZadArytmetykaWskaznikowZnajdowanie::maxElement(int* tab, int rozmiar) {
    int* max = tab;
    for (int i = 1; i < rozmiar; i++) {
        if (*(tab + i) > *max) {
            max = (tab + i);
        }
    }
    return max;
}

void ZadArytmetykaWskaznikowZnajdowanie::uruchom() {
    int n;
    cout << "Podaj rozmiar tablicy: ";
    cin >> n;

    int tab[100];
    cout << "Podaj elementy tablicy:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> tab[i];
    }

    int* wynik = maxElement(tab, n);
    cout << "Najwiekszy element tablicy = " << *wynik << endl;
}