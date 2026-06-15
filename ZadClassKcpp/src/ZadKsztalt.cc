#include "ZadKsztalt.h"
#include <iostream>

using namespace std;

void ZadKsztalt::generujTrojkat(int h) {
    for (int i = 1; i <= h; ++i) {
        for (int s = 0; s < h - i; ++s) cout << ' ';
        for (int g = 0; g < 2 * i - 1; ++g) cout << '*';
        cout << endl;
    }
}

void ZadKsztalt::uruchom() {
    int wysokosc;
    cout << "Podaj wysokosc trojkata: ";
    cin >> wysokosc;
    if (wysokosc < 1) wysokosc = 1;
    generujTrojkat(wysokosc);
}