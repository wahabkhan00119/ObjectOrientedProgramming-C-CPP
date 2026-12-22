#include <iostream>
#include "Employment.h"
#include "FullTime.h"
#include "PartTime.h"
#include "ComissionBased.h"

int main()
{
    Employ *employ[3] = {new FullTimeEmploy(), new PartTimeEmploy(), new ComissionBasedEmploy()};
    for (int i = 0; i < 3; ++i)
    {
        String Name{};
        String ID{};
        std::cout << "Enter Name: ";
        std::cin >> Name;
        employ[i]->setName(Name);

        std::cout << "Enter ID: ";
        std::cin >> ID;
        employ[i]->setID(ID);

        employ[i]->setData();
        std::cout << "\n\n";
    }

    for (int i = 0; i < 3; ++i)
    {
        employ[i]->print();
        std::cout<<"\n";
    }

    Employ::getpayroll();

    for (int i = 0; i < 3; i++){
        delete employ[i];
    }
}