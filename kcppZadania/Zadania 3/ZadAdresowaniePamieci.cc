#include "../Include/ZadAdresowaniePamieci.h"
#include <iostream>

using namespace std;

void ZadAdresowaniePamieci::uruchom() {
    int a = 10;
    double b = 5.5;
    char c = 'X';

    cout << "Wartosci zmiennych:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;

    cout << "\nAdresy zmiennych:" << endl;
    cout << "Adres zmiennej a: " << &a << endl;
    cout << "Adres zmiennej b: " << &b << endl;
    cout << "Adres zmiennej c: " << (void*)&c << endl;
}