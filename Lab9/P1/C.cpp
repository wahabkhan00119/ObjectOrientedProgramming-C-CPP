#include "A.h"
#include "B.h"
#include "C.h"
#include <iostream>

void C::print() const{
    this->B::print();
    std::cout<<"Cdouble = "<<CDouble<<"\n";
    this->A::print();
}
C::C(int _num, char _char, double _double):A{_num},B{_char},CDouble{_double}{}
C::~C(){
    CDouble = 0.00;
}