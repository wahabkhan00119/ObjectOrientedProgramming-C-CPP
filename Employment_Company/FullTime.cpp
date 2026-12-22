#include "FullTime.h"
#include <iostream>

void FullTimeEmploy::print() const
{
    std::cout << "Employ Type: Full-Time Employ\n";
    std::cout << "Name: " << this->Name << "\n";
    std::cout << "ID: " << this->ID << "\n";
    std::cout << "Salary: " << salary << "\n";
}
void FullTimeEmploy::setData()
{
    float salary{};
    std::cout << "Enter Salary\n";
    std::cin >> salary;
    if (salary < 0)
    {
        std::cout << "Error Invalid Salary\n";
        return;
    }
    setSalary(salary);
}
void FullTimeEmploy::setSalary(float _salary)
{
    payroll += _salary;
    salary = _salary;
}
