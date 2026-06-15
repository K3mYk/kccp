#include <iostream>
#include <memory>

#include "ZadKcpp.h"
#include "ZadKsztalt.h"
#include "ZadGra.h"
#include "ZadSilnia.h"
#include "ZadParzysta.h"
#include "ZadPrzeciazaniePole.h"
#include "ZadArytmetykaWskaznikowSuma.h"
#include "ZadCinCoutFile.h"
#include "ZadStruct.h"
#include "ZadClass.h"
#include "ZadMetodyAbstrakcyjne.h" // Poprawiony naglowek

using namespace std;

int main() {
    int wybor = -1;

    while (true) {
        cout << "\n=================================================\n";
        cout << "        MENU PROGRAMU - ZADANIE 6.1 (10 zadan)   \n";
        cout << "=================================================\n";
        cout << " --- [ ZADANIA PODSTAWOWE I PETLE ] ---\n";
        cout << " [1] ZadKsztalt - Rysowanie figur w konsoli\n";
        cout << " [2] ZadGra - Gra w zgadywanie liczby\n";
        cout << " [3] ZadSilnia - Obliczanie silni w petli\n";
        cout << " [4] ZadParzysta - Sprawdzanie parzystosci\n";
        cout << " [5] ZadPrzeciazaniePole - Liczenie pola figur\n\n";

        cout << " --- [ WSKAZNIKI I STRUMIENIE ] ---\n";
        cout << " [6] ZadArytmetykaWskaznikowSuma - Suma z tablicy\n";
        cout << " [7] ZadCinCoutFile - Wypisywanie komunikatow\n\n";

        cout << " --- [ OBIEKTOWOSC ] ---\n";
        cout << " [8] ZadStruct - Podstawy dzialania struktur\n";
        cout << " [9] ZadClass - Proste dziedziczenie pojazdow\n";
        cout << " [10] ZadMetodyAbstrakcyjne\n";
        cout << "=================================================\n";
        cout << " [0] Zamknij program\n";
        cout << "=================================================\n";
        cout << "Wybierz zadanie do uruchomienia: ";

        if (!(cin >> wybor)) {
            break;
        }

        if (wybor == 0) {
            cout << "Koniec dzialania programu." << endl;
            break;
        }

        unique_ptr<ZadKcpp> zadanie = nullptr;

        switch (wybor) {
            case 1: zadanie = make_unique<ZadKsztalt>(); break;
            case 2: zadanie = make_unique<ZadGra>(); break;
            case 3: zadanie = make_unique<ZadSilnia>(); break;
            case 4: zadanie = make_unique<ZadParzysta>(); break;
            case 5: zadanie = make_unique<ZadPrzeciazaniePole>(); break;
            case 6: zadanie = make_unique<ZadArytmetykaWskaznikowSuma>(); break;
            case 7: zadanie = make_unique<ZadCinCoutFile>(); break;
            case 8: zadanie = make_unique<ZadStruct>(); break;
            case 9: zadanie = make_unique<ZadClass>(); break;
            case 10: zadanie = make_unique<ZadMetodyAbstrakcyjne>(); break;
            default:
                cout << "Niepoprawny wybor, sprobuj ponownie." << endl;
                continue;
        }

        if (zadanie != nullptr) {
            cout << "\n>>> URUCHAMIAM ZADANIE " << wybor << " <<<\n\n";
            zadanie->uruchom();
            cout << "\n>>> KONIEC ZADANIA " << wybor << " <<<\n";
        }
    }

    return 0;
}