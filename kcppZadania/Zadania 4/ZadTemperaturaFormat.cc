#include "../Include/ZadTemperaturaFormat.h"
#include <iostream>
#include <iomanip>

using namespace std;

void ZadTemperaturaFormat::uruchom() {
    double pi = 3.141592;
    double e = 2.718281;
    double zloty = 1.618033;

    cout << setw(15) << "Stala"
         << setw(20) << "Wartosc domyslna"
         << setw(20) << "Notacja stala"
         << setw(20) << "Notacja naukowa"
         << endl;

    cout << "--------------------------------------------------------------------------" << endl;

    cout << setw(15) << "Pi"
         << setw(20) << setprecision(6) << defaultfloat << pi
         << setw(20) << fixed << setprecision(6) << pi
         << setw(20) << scientific << setprecision(6) << pi
         << endl;

    cout << setw(15) << "e"
         << setw(20) << defaultfloat << setprecision(6) << e
         << setw(20) << fixed << setprecision(6) << e
         << setw(20) << scientific << setprecision(6) << e
         << endl;

    cout << setw(15) << "Zloty podzial"
         << setw(20) << defaultfloat << setprecision(6) << zloty
         << setw(20) << fixed << setprecision(6) << zloty
         << setw(20) << scientific << setprecision(6) << zloty
         << endl;
}