#include "ZadPrzeciazanieDodaj.h"
#include <iostream>

using namespace std;

int ZadPrzeciazanieDodaj::dodaj(int a, int b) { return a + b; }
double ZadPrzeciazanieDodaj::dodaj(double a, double b) { return a + b; }
string ZadPrzeciazanieDodaj::dodaj(string a, string b) { return a + b; }

void ZadPrzeciazanieDodaj::uruchom() {
    int l1, l2;
    double z1, z2;
    string n1, n2;

    cout << "Podaj dwie liczby calkowite: ";
    cin >> l1 >> l2;
    cout << "Wynik dodawania liczb calkowitych: " << dodaj(l1, l2) << endl;

    cout << "\nPodaj dwie liczby zmiennoprzecinkowe: ";
    cin >> z1 >> z2;
    cout << "Wynik dodawania liczb zmiennoprzecinkowych: " << dodaj(z1, z2) << endl;

    cin.ignore();

    cout << "\nPodaj pierwszy napis: ";
    getline(cin, n1);
    cout << "Podaj drugi napis: ";
    getline(cin, n2);
    cout << "Polaczone napisy: " << dodaj(n1, n2) << endl;
}