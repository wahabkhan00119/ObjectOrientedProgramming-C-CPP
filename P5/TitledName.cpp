#include"TitledName.h"
#include<iostream>
TitledName::TitledName():Name(){}
TitledName::TitledName(const char* Title, const char* fname, const char mname, const char* lname):Name(fname,mname,lname){
    dynamiccopy(Title,title);
}
TitledName::TitledName(const TitledName& obj):Name(obj){
    dynamiccopy(obj.title,title);
}
void TitledName::setTitle(const char* Title){
    dynamiccopy(Title,title);
}
void TitledName::print() const{
    std::cout<<title<<" ";
    this->Name::print();
}
TitledName::~TitledName(){
    if(title) delete[] title;
    this->Name::~Name();
}
