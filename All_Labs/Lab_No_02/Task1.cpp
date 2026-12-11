#include <iostream>
using namespace std;

class Employee
{
public:
    virtual double calculateSalary() = 0;
};

class FullTimeEmployee : public Employee
{
    double monthlySalary;

public:
    FullTimeEmployee(double salary)
    {
        monthlySalary = salary;
    }

    double calculateSalary()
    {
        return monthlySalary;
    }
};

class PartTimeEmployee : public Employee
{
    int hours;
    double rate;

public:
    PartTimeEmployee(int h, double r)
    {
        hours = h;
        rate = r;
    }

    double calculateSalary()
    {
        return hours * rate;
    }
};

int main()
{
    FullTimeEmployee fullTime(50000);
    PartTimeEmployee partTime(80, 500);

    Employee *ptr;

    ptr = &fullTime;
    cout << "Full Time Employee Salary: " << ptr->calculateSalary() << endl;

    ptr = &partTime;
    cout << "Part Time Employee Salary: " << ptr->calculateSalary() << endl;

    return 0;
}
