#include "../Include/ZadTabelaFormat.h"
#include <iostream>
#include <iomanip>

using namespace std;

void ZadTabelaFormat::uruchom() {
    cout << "| "
         << left << setw(15) << "Nazwa"
         << "| "
         << right << setw(8) << "Cena"
         << " | "
         << setw(7) << "Ilosc"
         << " |" << endl;

    cout << "|-----------------|----------|---------|" << endl;

    cout << "| "
         << left << setw(15) << "Chleb"
         << "| "
         << right << fixed << setprecision(2) << setw(8) << 4.99
         << " | "
         << setw(7) << 5
         << " |" << endl;

    cout << "| "
         << left << setw(15) << "Mleko"
         << "| "
         << right << fixed << setprecision(2) << setw(8) << 3.20
         << " | "
         << setw(7) << 10
         << " |" << endl;

    cout << "| "
         << left << setw(15) << "Jajka (10 szt)"
         << "| "
         << right << fixed << setprecision(2) << setw(8) << 8.50
         << " | "
         << setw(7) << 3
         << " |" << endl;
}