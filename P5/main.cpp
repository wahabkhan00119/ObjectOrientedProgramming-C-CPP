#include <iostream>
#include"FullName.h"
#include "TitledName.h"
#include "Name.h"

int main(){
    Name* nameArray[3];
    nameArray[0] = new Name{"Certified",'F',"Programmer"};
    nameArray[1] = new TitledName{"Mr.","Certified",'F',"Programmer"};
    nameArray[2] = new FullName{"Mrs.","Certified",'F',"Programmer","Failed"};

    for(int i{}; i<3; i++){
        nameArray[i]->print();
        std::cout<<std::endl;
    }
    for (int i{}; i < 3; i++){
        delete nameArray[i];
    }
    return 0;
}
