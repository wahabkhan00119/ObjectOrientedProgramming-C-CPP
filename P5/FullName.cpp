#include"FullName.h"
#include <iostream>
FullName::FullName():TitledName(){}
FullName::FullName(const FullName& obj):TitledName(obj){
    dynamiccopy(obj.Honour,Honour);
}
FullName::FullName(const char* Title, const char* fname, const char mname, const char* lname, const char* honour):TitledName(Title,fname,mname,lname){
    dynamiccopy(honour,Honour);
}
void FullName::print() const{
    this->TitledName::print();
    std::cout<<Honour<<" ";
}
void FullName::setHonour(const char* honour){
    dynamiccopy(honour,Honour);
}
FullName::~FullName(){
    if(Honour) delete [] Honour;
    this->TitledName::~TitledName();
}