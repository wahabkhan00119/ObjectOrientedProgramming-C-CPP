#ifndef A_H
#define A_H

class A{
    int ANum{};
    protected:
    void print() const;
    public:
    A() = default;
    A(int);
    ~A();
    
};
#endif