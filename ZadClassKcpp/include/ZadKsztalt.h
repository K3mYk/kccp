#ifndef ZADKSZTALT_H
#define ZADKSZTALT_H
#include "ZadKcpp.h"

class ZadKsztalt : public ZadKcpp {
public:
    void uruchom() override;
private:
    void generujTrojkat(int h);
};
#endif