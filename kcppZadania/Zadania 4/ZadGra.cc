#include "ZadGra.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void ZadGra::uruchom() {
    srand(time(nullptr));
    int wylosowana = (rand() % 50) + 1;
    int strzal;

    cout << "Zgadnij liczbe (od 1 do 50):" << endl;

    for (int i = 0; i < 5; i++) {
        cin >> strzal;
        if (strzal == wylosowana) {
            cout << "Wygrana!" << endl;
            return;
        }
        if (strzal < wylosowana) cout << "Za mala!" << endl;
        else cout << "Za duza!" << endl;
    }
    cout << "Przegrana. Liczba to: " << wylosowana << endl;
}