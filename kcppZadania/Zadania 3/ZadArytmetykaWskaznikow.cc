#include "../Include/ZadArytmetykaWskaznikow.h"
#include <iostream>

using namespace std;

void ZadArytmetykaWskaznikow::uruchom() {
    int tab[] = {10, 20, 30, 40, 50};
    int* p = tab;

    cout << "Tablica: 10 20 30 40 50\n\n";

    p++;
    cout << "p++      -> *p = " << *p << endl;
    ++p;
    cout << "++p      -> *p = " << *p << endl;
    ++*p;
    cout << "++*p     -> *p = " << *p << endl;
    ++(*p);
    cout << "++(*p)   -> *p = " << *p << endl;
    ++*(p);
    cout << "++*(p)   -> *p = " << *p << endl;
    *p++;
    cout << "*p++     -> *p = " << *p << endl;
    (*p)++;
    cout << "(*p)++   -> *p = " << *p << endl;
    *(p)++;
    cout << "*(p)++   -> *p = " << *p << endl;
    *++p;
    cout << "*++p     -> *p = " << *p << endl;
    *(++p);
    cout << "*(++p)   -> *p = " << *p << endl;
}