#include <iostream>
using namespace std;

class Person {
protected:
    int id;
    string name;

public:
    Person(int i, string n) {
        id = i;
        name = n;
    }
};

class Student : virtual public Person {
public:
    double gpa;

    Student(int i, string n, double g) : Person(i, n) {
        gpa = g;
    }
};

class Employee : virtual public Person {
public:
    double salary;

    Employee(int i, string n, double s) : Person(i, n) {
        salary = s;
    }
};

class TeachingAssistant : public Student, public Employee {
public:
    TeachingAssistant(int i, string n, double g, double s)
        : Person(i, n), Student(i, n, g), Employee(i, n, s) {}

    void show() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "GPA: " << gpa << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    TeachingAssistant t(1, "Ali", 3.7, 50000);
    t.show();
    return 0;
}