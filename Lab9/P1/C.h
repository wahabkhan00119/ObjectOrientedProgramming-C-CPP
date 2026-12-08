#ifndef C_H
#define C_H
#include "A.h"
#include "B.h"
class C:public A, public B{
    double CDouble{};
public:
void print() const;
C() = default;
C(int , char ,double);
~C();
};

#endif