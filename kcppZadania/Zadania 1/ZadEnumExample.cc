#include "ZadEnumExample.h"
#include <iostream>

using namespace std;

enum class MiesiacRoku {
    Styczen = 1,
    Luty,
    Marzec,
    Kwiecien,
    Maj,
    Czerwiec,
    Lipiec,
    Sierpien,
    Wrzesien,
    Pazdziernik,
    Listopad,
    Grudzien
};

void ZadEnumExample::uruchom() {
    MiesiacRoku wybranyMiesiac = MiesiacRoku::Maj;

    cout << "Current month number: " << static_cast<int>(wybranyMiesiac) << endl;

    if (wybranyMiesiac == MiesiacRoku::Maj) {
        cout << "Current month is May." << endl;
    }
}