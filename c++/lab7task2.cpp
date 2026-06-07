#include <iostream>
using namespace std;

class Employee
{
public:
    virtual void calculateSalary()
    {
        cout << "Base salary" << endl;
    }
};

class Manager : public Employee
{
public:
    void calculateSalary()
    {
        cout << "Manager salary: 100000" << endl;
    }
};

class Developer : public Employee
{
public:
    void calculateSalary()
    {
        cout << "Developer salary: 70000" << endl;
    }
};

class Intern : public Employee
{
public:
    void calculateSalary()
    {
        cout << "Intern salary: 20000" << endl;
    }
};

int main()
{
    Employee* ptr;

    Manager m;
    Developer d;
    Intern i;

    ptr = &m;
    ptr->calculateSalary();

    ptr = &d;
    ptr->calculateSalary();

    ptr = &i;
    ptr->calculateSalary();

    return 0;
}