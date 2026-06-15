#include "../Include/ZadArytmetykaWskaznikowTabliceA.h"
#include <iostream>

using namespace std;

#define ROZMIAR 10

void ZadArytmetykaWskaznikowTabliceA::uruchom() {
    int tab[ROZMIAR] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int* wsk = tab;
    int suma = 0;

    for (int i = 0; i < ROZMIAR; i++) {
        suma += *(wsk + i);
    }
    cout << "Suma elementow tablicy = " << suma << endl;

    int max = *wsk;
    for (int i = 1; i < ROZMIAR; i++) {
        if (*(wsk + i) > max) {
            max = *(wsk + i);
        }
    }
    cout << "Najwiekszy element = " << max << endl;

    int* poczatek = tab;
    int* koniec = tab + ROZMIAR - 1;

    while (poczatek < koniec) {
        int temp = *poczatek;
        *poczatek = *koniec;
        *koniec = temp;
        poczatek++;
        koniec--;
    }

    cout << "Tablica po odwroceniu:" << endl;
    for (int i = 0; i < ROZMIAR; i++) {
        cout << *(tab + i) << " ";
    }
    cout << endl;
}