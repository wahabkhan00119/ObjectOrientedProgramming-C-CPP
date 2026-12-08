#ifndef A_H
#define A_H

class A{
    char* cptr{};
    int length(const char*);
    void dynamiccopy(const char* src, char*& des);
    protected:
    void print() const;
    public:
    A() = default;
    A(const char *);
    ~A();
    
};
#endif