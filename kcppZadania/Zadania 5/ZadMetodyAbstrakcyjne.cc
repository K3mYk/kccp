#include "ZadMetodyAbstrakcyjne.h"
#include <iostream>
#include <cmath> 

using namespace std;


Kwadrat::Kwadrat(double b) { bok = b; }
void Kwadrat::Narysuj() { cout << "Przepis na narysowanie kwadrata" << endl; }
double Kwadrat::obwod() { return 4 * bok; }
double Kwadrat::pole() { return bok * bok; }


Prostokat::Prostokat(double bokA, double bokB) { a = bokA; b = bokB; }
void Prostokat::Narysuj() { cout << "Przepis na narysowanie prostokata" << endl; }
double Prostokat::obwod() { return 2 * a + 2 * b; }
double Prostokat::pole() { return a * b; }


Trojkat::Trojkat(double bokA, double bokB, double bokC) { a = bokA; b = bokB; c = bokC; }
void Trojkat::Narysuj() { cout << "Przepis na narysowanie trojkata" << endl; }
double Trojkat::obwod() { return a + b + c; }
double Trojkat::pole() {

    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}


Kolo::Kolo(double promien) { r = promien; }
void Kolo::Narysuj() { cout << "Przepis na narysowanie kola" << endl; }
double Kolo::obwod() { return 2 * 3.1415 * r; }
double Kolo::pole() { return 3.1415 * r * r; }
double Kolo::Dystans(double powierzchniaNaOsobe) {

    return sqrt(powierzchniaNaOsobe / 3.1415);
}


void ZadMetodyAbstrakcyjne::uruchom() {
    cout << "--- Zadanie 5.6: Metody Abstrakcyjne ---" << endl;


    Figura *objKwadrat = new Kwadrat(4.0);
    Figura *objProstokat = new Prostokat(3.0, 5.0);
    Figura *objTrojkat = new Trojkat(3.0, 4.0, 5.0);


    Kolo *objKolo = new Kolo(2.0);


    Figura* tablicaFigur[4];
    tablicaFigur[0] = objKwadrat;
    tablicaFigur[1] = objProstokat;
    tablicaFigur[2] = objTrojkat;
    tablicaFigur[3] = objKolo;


    for(int i = 0; i < 4; i++) {
        tablicaFigur[i]->Narysuj();
        cout << "  Obwod = " << tablicaFigur[i]->obwod() << endl;
        cout << "  Pole  = " << tablicaFigur[i]->pole() << endl;
        cout << "-----------------------------------" << endl;
    }


    double metry;
    cout << "Podaj ile metrow kwadratowych na obywatela przypada (np. 2.5): ";
    cin >> metry;
    cout << "Dystans (promien) do nastepnej osoby: " << objKolo->Dystans(metry) << " m" << endl;


    delete objKwadrat;
    delete objProstokat;
    delete objTrojkat;
    delete objKolo;
}