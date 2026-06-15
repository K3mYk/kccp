#include "../Include/LStringStream.h"
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

void LStringStream::uruchom() {
    stringstream strumien;

    strumien << "Kamil";
    strumien << " ";
    strumien << 22;

    string imie;
    int wiek;

    strumien >> imie >> wiek;

    cout << "Imie: " << imie << endl;
    cout << "Wiek: " << wiek << endl;
}