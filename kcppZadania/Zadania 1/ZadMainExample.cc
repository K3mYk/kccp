#include "ZadMainExample.h"
#include <iostream>

using namespace std;

void ZadMainExample::funkcja1() {
    cout << "Wykonano funkcja1 (extern C)" << endl;
}

void ZadMainExample::funkcja2() {
    cout << "Wykonano funkcja2 (extern C)" << endl;
}

void ZadMainExample::funkcja3() {
    cout << "Wykonano funkcja3" << endl;
}

void ZadMainExample::funkcja4() {
    cout << "Wykonano funkcja4" << endl;
}

void ZadMainExample::funkcja5() {
    cout << "Wykonano funkcja5" << endl;
}

void ZadMainExample::uruchom() {
    cout << "Brak argumentow - wykonywanie wszystkich funkcji:" << endl;

    funkcja1();
    funkcja2();
    funkcja3();
    funkcja4();
    funkcja5();
}