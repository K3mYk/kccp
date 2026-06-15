#include "../Include/ZadArytmetykaWskaznikowRoznica.h"
#include <iostream>

using namespace std;

void ZadArytmetykaWskaznikowRoznica::uruchom() {
    int tab[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    int* wsk1 = &tab[2];
    int* wsk2 = &tab[7];

    int roznica = wsk2 - wsk1;

    cout << "Wskaznik 1: " << *wsk1 << endl;
    cout << "Wskaznik 2: " << *wsk2 << endl;
    cout << "Roznica miedzy wskaznikami = " << roznica << endl;
}