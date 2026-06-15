#ifndef ZADCLASS_H
#define ZADCLASS_H
#include "ZadKcpp.h"
#include <string>

class Pojazd {
protected:
    int rokProdukcji_;
public:
    std::string markaPubliczna_;
    Pojazd(const std::string& nazwaMarki, int rokWydania);
    void przedstawSie() const;
};

class Samochod : public Pojazd {
private:
    std::string model_;
public:
    Samochod(const std::string& nazwaMarki, int rokWydania, const std::string& nazwaModelu);
    void pokazSzczegoly() const;
};

class ZadClass : public ZadKcpp {
public:
    void uruchom() override;
};
#endif