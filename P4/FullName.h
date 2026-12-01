#ifndef FULLNAME_H
#define FULLNAME_H
#include "TitledName.h"
class FullName: public TitledName{
    char *Honour{};

    public:
    FullName();
    FullName(const FullName&);
    FullName(const char*, const char*, const char, const char*, const char*);
    void print() const;
    void setHonour(const char*);
    ~FullName();

};

#endif