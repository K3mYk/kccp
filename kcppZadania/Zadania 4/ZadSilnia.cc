#include "ZadSilnia.h"
#include <iostream>

using namespace std;

unsigned long long ZadSilnia::silnia(int n) {
    unsigned long long w = 1;
    for (int i = 2; i <= n; ++i) {
        w *= i;
    }
    return w;
}

void ZadSilnia::uruchom() {
    int n;
    cout << "Podaj liczbe: ";
    cin >> n;

    if (n < 0) {
        cout << "Blad, liczba ujemna" << endl;
        return;
    }

    cout << "Silnia = " << silnia(n) << endl;
}