#include "ZadStringExample.h"
#include <iostream>
#include <string>

using namespace std;

void ZadStringExample::uruchom() {
    string napis = "Programowanie ale jazda";

    cout << "Napis: " << napis << endl;

    cout << "Czy napis jest pusty? ";
    if (napis.empty()) {
        cout << "Tak" << endl;
    } else {
        cout << "Nie" << endl;
    }

    cout << "size(): " << napis.size() << endl;
    cout << "length(): " << napis.length() << endl;

    cout << "Znak na pozycji 3: " << napis.at(3) << endl;

    string czystyNapis = napis;
    czystyNapis.clear();
    cout << "Po clear(): \"" << czystyNapis << "\"" << endl;

    string wycietyNapis = napis;
    wycietyNapis.erase(0, 4);
    cout << "Po erase(): " << wycietyNapis << endl;

    size_t znalezionaPozycja = napis.find("gram");

    if (znalezionaPozycja != string::npos) {
        cout << "\"gram\" znaleziono na pozycji: " << znalezionaPozycja << endl;
    }

    string slowoA = "AAA";
    string slowoB = "BBB";

    cout << "Przed swap(): a = " << slowoA << ", b = " << slowoB << endl;

    slowoA.swap(slowoB);

    cout << "Po swap(): a = " << slowoA << ", b = " << slowoB << endl;

    string wycinek = napis.substr(0, 6);
    cout << "substr(): " << wycinek << endl;

    string zDoklejka = napis;
    zDoklejka.append(" C++");

    cout << "Po append(): " << zDoklejka << endl;
}