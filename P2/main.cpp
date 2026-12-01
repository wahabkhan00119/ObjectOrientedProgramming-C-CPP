#include <iostream>
#include"TitledName.h"

int main(){
    TitledName name1{"Mr.","Object", 'O',"Programming"};
    TitledName name2{name1};
    name2.print();
    std::cout<<std::endl;
    name2.setTitle("Mrs.");
    name2.print();
    std::cout<<std::endl;
    return 0;
}
