#include "PartTime.h"

void PartTimeEmploy::setWork(float hour)
{
    workedHour = hour;
    salary = workedHour * hourRate;
    payroll += salary;
}
void PartTimeEmploy::print() const
{
    std::cout << "Employ Type: Part-Time Employ\n";
    std::cout << "Name: " << this->Name << "\n";
    std::cout << "ID: " << this->ID << "\n";
    std::cout << "Salary: " << salary << "\n";
}
void PartTimeEmploy::setData()
{
    float hour{};
    std::cout << "Enter worked hour\n";
    std::cin >> hour;
    if (hour < 0)
    {
        std::cout << "Error Invalid Salary\n";
        return;
    }
    setWork(hour);
}