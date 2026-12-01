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
    // output will be Certified F Programmer 3 times
    // As nameArray holds the address of Name. so the address of name from TitledName, FullName will be in nameArray,
    // And we don't add virtual so print is present in all classes wth same name so compiler does not know which print to call so it called print of Name as address of Name is in 
    // nameArray. So compiler called it
    // Also there is memory leak, we used new but not used delete to delete memory manually.
    return 0;
}
