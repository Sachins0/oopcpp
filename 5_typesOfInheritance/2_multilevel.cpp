#include<bits/stdc++.h>
using namespace std;

class Person {
    protected:
    string name;
    public:
    void introduce() {
        cout << "My name is " << name << endl;
    }
};

class Employee : public Person {
    protected:
    int salary;
    public:
    void monthlySalary() {
        cout << "My monthly salary is " << salary << endl;
    }   
};

class Manager : public Employee {
    public:
    string department;
    Manager(string name, int salary, string department) {
        cout << "Manager constructor called" << endl;
        this -> name = name;
        this -> salary = salary;
        this -> department = department;
    }
    void display() {
        cout << "I am " << name << " working in " << department << " department with a salary of " << salary << endl;
    }
};

int main(){
    Manager m1("Alice", 8000, "HR");
    m1.introduce();
    m1.monthlySalary();
    m1.display();
    return 0;
}