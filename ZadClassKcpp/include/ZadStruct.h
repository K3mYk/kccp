#ifndef ZADSTRUCT_H
#define ZADSTRUCT_H
#include "ZadKcpp.h"
#include <string>

struct Osoba {
    std::string imie;
    std::string nazwisko;
    int wiek;
    void przedstawSie() const;
};

class ZadStruct : public ZadKcpp {
public:
    void uruchom() override;
};
#endif