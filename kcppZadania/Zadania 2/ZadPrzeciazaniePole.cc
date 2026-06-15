#include "ZadPrzeciazaniePole.h"
#include <iostream>

using namespace std;

double ZadPrzeciazaniePole::pole(int bok) {
    return bok * bok;
}

double ZadPrzeciazaniePole::pole(double a, double b) {
    return a * b;
}

void ZadPrzeciazaniePole::uruchom() {
    int bokKwadratu;
    double bokA, bokB;

    cout << "Podaj bok kwadratu: ";
    cin >> bokKwadratu;
    cout << "Pole kwadratu = " << pole(bokKwadratu) << endl;

    cout << "\nPodaj dwa boki prostokata: ";
    cin >> bokA >> bokB;
    cout << "Pole prostokata = " << pole(bokA, bokB) << endl;
}