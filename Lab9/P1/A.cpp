#include "A.h"
#include <iostream>
void A::print() const
{
    std::cout << "Anum = " << ANum << "\n";
}
A::A(int value):ANum{value}{}
A::~A(){ ANum = 0;}