#include "Employment.h"

float Employ::payroll = 0.0;

void Employ::setName(const String &_Name)
{
    Name = _Name;
}
void Employ::setID(const String &_ID)
{
    ID = _ID;
}
void Employ::getpayroll(){
    std::cout<<"Company Payroll is: "<<payroll;
}