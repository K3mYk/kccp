#include "ZadZwracanie.h"
#include <iostream>

using namespace std;

void ZadZwracanie::uruchom() {
    int wartosc = 10;
    static int referencja = 20;
    static int wskaznik = 30;
    static int tablica[5] = {1, 2, 3, 4, 5};

    cout << "Zwracanie przez wartosc: " << wartosc << endl;
    cout << "Zwracanie przez referencje: " << referencja << endl;
    cout << "Zwracanie przez wskaznik: " << wskaznik << endl;

    cout << "Zwracanie tablicy: ";
    for (int i = 0; i < 5; i++) {
        cout << tablica[i] << " ";
    }
    cout << endl;
}