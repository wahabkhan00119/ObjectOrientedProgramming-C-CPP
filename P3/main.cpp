#include <iostream>
#include"FullName.h"

int main(){
    FullName name1{"Mr.","Certified",'F',"Programmer","Khagga"};
    FullName name2{name1};
    name2.setHonour("Chaudhary");
    name1.print();
    std::cout<<std::endl;
    name2.print();
    std::cout<<std::endl;
    return 0;
}
