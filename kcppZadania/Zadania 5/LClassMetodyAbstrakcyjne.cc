#include "../include/LClassMetodyAbstrakcyjne.h"
#include <iostream>

using namespace std;

void Trojkat::Narysuj() {
    cout << "Przepis na narysowanie trojkata" << endl;
}

void Kwadrat::Narysuj() {
    cout << "Przepis na narysowanie kwadrata" << endl;
}

void Prostokat::Narysuj() {
    cout << "Przepis na narysowanie prostokata" << endl;
}

void LClassMetodyAbstrakcyjne::uruchom() {
    cout << "--- Metody abstrakcyjne w C++ (Zadanie 5.6) ---" << endl;


    Figura *objKwadrat = new Kwadrat();
    objKwadrat->Narysuj();

    Figura *objTrojkat = new Trojkat();
    objTrojkat->Narysuj();

    Figura *objProstokat = new Prostokat();
    objProstokat->Narysuj();


    delete objKwadrat;
    delete objTrojkat;
    delete objProstokat;
}