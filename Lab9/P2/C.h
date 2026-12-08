#ifndef C_H
#define C_H
#include "A.h"
#include "B.h"
class C:public A, public B{
    char *cptr{};
    int length(const char*);
    void dynamiccopy(const char* src, char*& des);
public:
void print() const;
C() = default;
C(const char* , const char * ,const char*);
~C();
};

#endif