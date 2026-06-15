#include "ZadPrzeciazaniePlus.h"
#include <iostream>

using namespace std;

void Punkt::wyswietl() { cout << "(" << x << ", " << y << ")" << endl; }

void ZadPrzeciazaniePlus::uruchom() {
    int x1, y1, x2, y2;
    cout << "Podaj wspolrzedne pierwszego punktu (x y): ";
    cin >> x1 >> y1;
    cout << "Podaj wspolrzedne drugiego punktu (x y): ";
    cin >> x2 >> y2;

    Punkt p1(x1, y1);
    Punkt p2(x2, y2);
    Punkt suma = p1 + p2;

    cout << "Suma punktow: ";
    suma.wyswietl();
}