#include "../Include/ZadForA.h"
#include <iostream>

using namespace std;

void ZadForA::uruchom() {
    for (int i = 1; i <= 30; ++i) {
        if (i % 2 != 0) {
            cout << i << " ";
        }
    }
    cout << endl;

    for (int i = 1; i <= 100; ++i) {
        if (i % 7 == 0) {
            cout << i << " ";
        }
    }
    cout << endl;
}