#ifndef B_H
#define B_H

class B{
    char BChar{};
    protected:
    void print() const;
    public:
    B() = default;
    B(char);
    ~B();
    
};
#endif