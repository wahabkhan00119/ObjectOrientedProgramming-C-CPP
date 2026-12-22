#ifndef COMISSION_H
#define COMISSION_H
#include "Employment.h"

class ComissionBasedEmploy : public Employ
{
    int sales{};
    float salary{};
    float fixed_salary{};

public:
    void setSales(int);
    void setSalary(float);
    virtual void print() const;
    virtual void setData();
    ~ComissionBasedEmploy() = default;
};

#endif