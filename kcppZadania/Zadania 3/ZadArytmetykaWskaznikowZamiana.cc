#include "../Include/ZadArytmetykaWskaznikowZamiana.h"
#include <iostream>

using namespace std;

void ZadArytmetykaWskaznikowZamiana::zamien(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void ZadArytmetykaWskaznikowZamiana::uruchom() {
    int x, y;

    cout << "Podaj dwie liczby: ";
    cin >> x >> y;

    cout << "Przed zamiana:" << endl;
    cout << "x = " << x << ", y = " << y << endl;

    zamien(&x, &y);

    cout << "Po zamianie:" << endl;
    cout << "x = " << x << ", y = " << y << endl;
}