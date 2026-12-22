#ifndef EMPLOYMENT_H
#define EMPLOYMENT_H
#include "String/String.h"
class Employ
{
protected:
    static float payroll;
    String Name{};
    String ID{};

public:
    Employ() = default;
    virtual void print() const = 0;
    virtual void setData() = 0;
    void setName(const String &);
    void setID(const String &);
   static void getpayroll();

    virtual ~Employ() = default;
};

#endif