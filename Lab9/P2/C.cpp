#include "C.h"
#include <iostream>
void C::print() const
{
    this->A::print();
    std::cout << "cptr C = " << cptr << "\n";
    this->B::print();
}
C::C(const char *cptrA,const char* cptrB, const char* cptrC):A{cptrA},B{cptrB}
{
    dynamiccopy(cptrC, cptr);
}
void C::dynamiccopy(const char *src, char *&des)
{
    if (!src)
        return;
    if (des)
        delete[] des;
    int len = length(src);
    des = new char[len + 1];
    for (int i = 0; i <= len; i++)
    {
        des[i] = src[i];
    }
}
int C::length(const char *src)
{
    if (!src)
        return 0;
    int len{};
    while (src[len] != '\0')
    {
        ++len;
    }
    return len;
}
C::~C()
{
    if (cptr)
        delete[] cptr;
}