#ifndef ZADMETODYABSTRAKCYJNE_H
#define ZADMETODYABSTRAKCYJNE_H

#include "ZadKcpp.h"


class Figura {
public:
    virtual ~Figura() {}
    virtual void Narysuj() = 0;
    virtual double obwod() = 0;
    virtual double pole() = 0;
};


class Kwadrat : public Figura {
public:
    double bok;
    Kwadrat(double b);
    void Narysuj() override;
    double obwod() override;
    double pole() override;
};

class Prostokat : public Figura {
public:
    double a, b;
    Prostokat(double bokA, double bokB);
    void Narysuj() override;
    double obwod() override;
    double pole() override;
};

class Trojkat : public Figura {
public:
    double a, b, c;
    Trojkat(double bokA, double bokB, double bokC);
    void Narysuj() override;
    double obwod() override;
    double pole() override;
};

class Kolo : public Figura {
public:
    double r;
    Kolo(double promien);
    void Narysuj() override;
    double obwod() override;
    double pole() override;

    double Dystans(double powierzchniaNaOsobe);
};

class ZadMetodyAbstrakcyjne : public ZadKcpp {
public:
    void uruchom() override;
};

#endif