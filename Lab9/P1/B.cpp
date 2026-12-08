#include "B.h"
#include <iostream>
void B::print() const
{
    std::cout << "BChar = " << BChar << "\n";
}
B::B(char value):BChar{value}{}
B::~B(){ BChar = ' ';}