#include "../Include/ZadPetle.h"
#include <iostream>

using namespace std;

void ZadPetle::startWhile() {
    cout << "=== PETLA WHILE ===" << endl;
    int i = 0;
    while (i < 10) {
        if (i == 2) {
            i++;
            continue;
        }
        cout << "i++ : " << i++ << endl;
        cout << "++i : " << ++i << endl;
        if (i >= 6) break;
    }
    cout << endl;
}

void ZadPetle::startDoWhile() {
    cout << "=== PETLA DO-WHILE ===" << endl;
    int i = 0;
    do {
        if (i == 2) {
            i++;
            continue;
        }
        cout << "i++ : " << i++ << endl;
        cout << "++i : " << ++i << endl;
        if (i >= 6) break;
    } while (i < 10);
    cout << endl;
}

void ZadPetle::startFor() {
    cout << "=== PETLA FOR ===" << endl;
    for (int i = 0; i < 10; i++) {
        if (i == 2) continue;
        cout << "i = " << i << endl;
        if (i >= 6) break;
    }
    cout << endl;
}

void ZadPetle::uruchom() {
    startWhile();
    startDoWhile();
    startFor();
}