#include "../Include/ZadArytmetykaWskaznikowTabliceB.h"
#include <iostream>

using namespace std;

void ZadArytmetykaWskaznikowTabliceB::uruchom() {
    int rozmiar = 5;
    float tab1[5];
    float tab2[5];
    float tab3[5];

    float* wsk1 = tab1;
    float* wsk2 = tab2;
    float* wsk3 = tab3;

    cout << "Podaj " << rozmiar << " liczb:" << endl;

    for (int i = 0; i < rozmiar; i++) {
        cout << "Wartosc " << i + 1 << ": ";
        cin >> *(wsk1 + i);
        *(wsk2 + i) = 2 * (*(wsk1 + i));
    }

    for (int i = 0; i < rozmiar; i++) {
        *(wsk3 + i) = *(wsk1 + i) + *(wsk2 + i);
    }

    cout << "\nTablica 1:" << endl;
    for (int i = 0; i < rozmiar; i++) {
        cout << *(wsk1 + i) << " ";
    }
    cout << endl;

    cout << "Tablica 2:" << endl;
    for (int i = 0; i < rozmiar; i++) {
        cout << *(wsk2 + i) << " ";
    }
    cout << endl;

    cout << "Tablica 3:" << endl;
    for (int i = 0; i < rozmiar; i++) {
        cout << *(wsk3 + i) << " ";
    }
    cout << endl;
}