#include <iostream>
#include"Name.h"

int main(){
    Name name1{"Object", 'O',"Programming"};
    Name name2{name1};
    name2.print();
    std::cout<<std::endl;
    Name name3{"Certified",'F',"Programmer"};
    name3.print();
    std::cout<<std::endl;
    name3 = name2;
    name3.print();
    std::cout<<std::endl;
    return 0;
}
