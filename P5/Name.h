#ifndef NAME_H
#define NAME_H

class Name
{
    char *first{};
    char middle{};
    char *last{};

protected:
    void dynamiccopy(const char *src, char *&des);
    int len(const char *);

public:
    Name();
    Name(const Name &);
    Name(const char *, const char, const char *);
    virtual void print() const;
    Name &operator=(const Name &);
    ~Name();
};

#endif