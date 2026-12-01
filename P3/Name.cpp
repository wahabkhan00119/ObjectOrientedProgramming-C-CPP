#include "Name.h"
#include <iostream>
Name::Name() {};
Name::Name(const Name &obj)
{
    middle = obj.middle;
    dynamiccopy(obj.first, first);
    dynamiccopy(obj.last, last);
}
Name::Name(const char *fname, const char mname, const char *lname)
{
    middle = mname;
    dynamiccopy(fname, first);
    dynamiccopy(lname, last);
}
void Name::print() const
{
    std::cout << first << " " << middle << " " << last << " ";
}
Name &Name::operator=(const Name &obj)
{
    if (this != &obj)
    {
        middle = obj.middle;
        dynamiccopy(obj.first, first);
        dynamiccopy(obj.last, last);
    }
    return *this;
}
Name::~Name()
{
    if (first)
        delete[] first;
    if (last)
        delete[] last;
}
void Name::dynamiccopy(const char *src, char *&des)
{
    if (!src)
        return;
    if (des)
        delete[] des;
    int length = len(src);
    des = new char[length + 1];
    for (int i{}; i < length; i++)
    {
        des[i] = src[i];
    }
    des[length] = '\0';
}
int Name::len(const char *src)
{
    if (!src)
        return 0;
    int i{};
    while (src[i] != '\0')
    {
        ++i;
    }
    return i;
}