#include <iostream>
using namespace std;

class Person {
public:
    string name;
    long long contact;
    int age;

    void personInfo() {
        cout << "Person Information" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Contact: " << contact << endl;
    }
};

class Student : public Person {
public:
    string branch;
    int rollNo;

    void studentInfo() {
        cout << "\nStudent Information" << endl;
        cout << "Branch: " << branch << endl;
        cout << "Roll No: " << rollNo << endl;
    }
};

int main() {
    Student s;

    s.name = "Mannat";
    s.age = 17;
    s.contact = 8261878246LL;
    s.branch = "SOAI";
    s.rollNo = 45;

    s.personInfo();
    s.studentInfo();

    return 0;
}
