#include "../Include/ZadArytmetykaWskaznikowTablica2D.h"
#include <iostream>

using namespace std;

#define WIERSZE 3
#define KOLUMNY 3

void ZadArytmetykaWskaznikowTablica2D::uruchom() {
    int tab[WIERSZE][KOLUMNY] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "Adresy elementow tablicy 2D:" << endl;
    cout << "-----------------------------" << endl;

    for (int i = 0; i < WIERSZE; i++) {
        for (int j = 0; j < KOLUMNY; j++) {
            cout << "tab[" << i << "][" << j << "] = "
                 << tab[i][j] << "  adres: " << &tab[i][j] << endl;
        }
    }
}