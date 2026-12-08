#include "A.h"
#include <iostream>
void A::print() const
{
    std::cout << "cptr A = " << cptr << "\n";
}
A::A(const char *value)
{
    dynamiccopy(value, cptr);
}
void A::dynamiccopy(const char *src, char *&des)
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
int A::length(const char *src)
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
A::~A()
{
    if (cptr)
        delete[] cptr;
}