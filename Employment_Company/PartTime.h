#ifndef PARTTIME_H
#define PARTTIME_H
#include "Employment.h"
class PartTimeEmploy : public Employ
{
    float workedHour{};
    const float hourRate{300};
    float salary{};

public:
    PartTimeEmploy() = default;
    void setWork(float);
    virtual void print() const;
    virtual void setData();
    ~PartTimeEmploy() = default;
};

#endif