#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;
    string contact;

    void personInfo() {
        cout << "Person Information" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Contact: " << contact << endl;
    }
};

class Employee : public Person {
public:
    int employeeID;
    string department;
    float salary;

    void employeeInfo() {
        cout << "\nEmployee Information" << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Department: " << department << endl;
        cout << "Salary: " << salary << endl;
    }
};

class Manager : public Employee {
public:
    string position;
    int teamSize;
    string project;

    void managerInfo() {
        cout << "\nManager Information" << endl;
        cout << "Position: " << position << endl;
        cout << "Team Size: " << teamSize << endl;
        cout << "Project: " << project << endl;
    }
};

int main() {
    Manager m;

    m.name = "Mannat";
    m.age = 30;
    m.contact = "8261878246";

    m.employeeID = 101;
    m.department = "Technology";
    m.salary = 75000;

    m.position = "Project Manager";
    m.teamSize = 10;
    m.project = "AI Project";

    m.personInfo();
    m.employeeInfo();
    m.managerInfo();

    return 0;
}
