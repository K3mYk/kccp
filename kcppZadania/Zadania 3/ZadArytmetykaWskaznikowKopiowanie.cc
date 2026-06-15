#include "../Include/ZadArytmetykaWskaznikowKopiowanie.h"
#include <iostream>

using namespace std;

void ZadArytmetykaWskaznikowKopiowanie::kopiujTablice(int* zrodlo, int* cel, int rozmiar) {
    for (int i = 0; i < rozmiar; i++) {
        *(cel + i) = *(zrodlo + i);
    }
}

void ZadArytmetykaWskaznikowKopiowanie::uruchom() {
    int n;
    cout << "Podaj rozmiar tablicy: ";
    cin >> n;

    int tab1[100];
    int tab2[100];

    cout << "Podaj elementy pierwszej tablicy:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> tab1[i];
    }

    kopiujTablice(tab1, tab2, n);

    cout << "Druga tablica po kopiowaniu:" << endl;
    for (int i = 0; i < n; i++) {
        cout << tab2[i] << " ";
    }
    cout << endl;
}