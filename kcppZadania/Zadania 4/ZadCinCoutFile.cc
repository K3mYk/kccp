#include "ZadCinCoutFile.h"
#include <iostream>
#include <string>

using namespace std;

void ZadCinCoutFile::uruchom() {
    cout << "To jest komunikat na strumieniu cout." << endl;
    clog << "To jest log na strumieniu clog." << endl;
    cerr << "To jest blad na strumieniu cerr." << endl;

    cout << "Podaj swoje imie: ";
    string imie;
    cin >> imie;

    cout << "Witaj, " << imie << "!" << endl;
}