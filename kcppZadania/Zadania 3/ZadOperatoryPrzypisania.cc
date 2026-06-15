#include "../Include/ZadOperatoryPrzypisania.h"
#include <iostream>

using namespace std;

void ZadOperatoryPrzypisania::pokazArytmetyczne() {
    int a = 20;
    int b = 5;

    cout << "Operatory arytmetyczne" << endl;
    cout << "-----------------------" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl << endl;

    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "a / b = " << a / b << endl;
    cout << "a % b = " << a % b << endl << endl;
}

void ZadOperatoryPrzypisania::pokazPrzypisania() {
    int x = 10;

    cout << "Operatory przypisania" << endl;
    cout << "---------------------" << endl;
    cout << "x = " << x << endl;

    x += 5;
    cout << "Po x += 5  -> " << x << endl;
    x -= 3;
    cout << "Po x -= 3  -> " << x << endl;
    x *= 2;
    cout << "Po x *= 2  -> " << x << endl;
    x /= 4;
    cout << "Po x /= 4  -> " << x << endl;
    x %= 3;
    cout << "Po x %= 3  -> " << x << endl << endl;
}

void ZadOperatoryPrzypisania::uruchom() {
    pokazArytmetyczne();
    pokazPrzypisania();
}