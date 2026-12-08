#include "B.h"
#include <iostream>
void B::print() const
{
    std::cout << "cptr B = " << cptr << "\n";
}
B::B(const char *value)
{
    dynamiccopy(value, cptr);
}
void B::dynamiccopy(const char *src, char *&des)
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
int B::length(const char *src)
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
B::~B()
{
    if (cptr)
        delete[] cptr;
}