#ifndef FULLTIME_H
#define FULLTIME_H

#include "Employment.h"
class FullTimeEmploy : public Employ
{
    float salary{};

public:
    FullTimeEmploy() = default;
    virtual void print() const;
    virtual void setData();

    void setSalary(float);
    ~FullTimeEmploy() = default;
};

#endif