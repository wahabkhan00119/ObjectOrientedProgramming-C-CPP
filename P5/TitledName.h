#ifndef TITLEDNAME_H
#define TITLEDNAME_H
#include "Name.h"
class TitledName : public Name
{
    char *title{};

public:
    TitledName();
    TitledName(const TitledName &);
    TitledName(const char *, const char *, const char, const char *);
    void setTitle(const char*);
    virtual void print() const;
    ~TitledName();
};

#endif