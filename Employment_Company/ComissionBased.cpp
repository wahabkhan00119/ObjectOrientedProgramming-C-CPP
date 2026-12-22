#include "ComissionBased.h"

void ComissionBasedEmploy::setSales(int _sales)
{
    sales = _sales;
    salary = fixed_salary * (sales / 100.0);
}
void ComissionBasedEmploy::setSalary(float _salary)
{
    fixed_salary = _salary;
    salary = fixed_salary * (sales / 100.0);
    payroll += salary;
}
void ComissionBasedEmploy::print() const
{
    std::cout << "Employ Type: Comission-Based Employ\n";
    std::cout << "Name: " << this->Name << "\n";
    std::cout << "ID: " << this->ID << "\n";
    std::cout << "Salary: " << salary << "\n";
}
void ComissionBasedEmploy::setData()
{
    int sales{};
    std::cout << "Enter Sales\n";
    std::cin >> sales;
    float salary{};
    std::cout << "Enter Salary\n";
    std::cin >> salary;
    if (sales > 0)
    {
        setSales(sales);
    }
    else
    {
        std::cout << "Invalid Sales\n";
    }
    if (salary > 0)
    {
        setSalary(salary);
    }
    else
    {
        std::cout << "Invalid Salary\n";
    }
}
