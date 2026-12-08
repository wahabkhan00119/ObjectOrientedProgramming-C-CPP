#ifndef B_H
#define B_H

class B{
    char * cptr{};
    protected:
    int length(const char*);
    void dynamiccopy(const char* src, char*& des);
    void print() const;
    public:
    B() = default;
    B(const char*);
    ~B();
    
};
#endif