#include<bits/stdc++.h>
using namespace std;

class Human {
    protected:
    string name;
    int age;

    Human(string name, int age) {
        this -> name = name;
        this -> age = age;
    }
};

class Student : public Human {
    int rollNo, fee;
    public:
    Student(string name, int age, int rollNo, int fee) : Human(name, age) {
        this -> rollNo = rollNo;
        this -> fee = fee;
    }
    void display() {
        cout << "name: " << name << " age: " << age << " rollNo: " << rollNo << " fee: " << fee << endl;
    }
};

class Teacher : public Human {
    string subject;
    public:
    Teacher(string name, int age, string subject) : Human(name, age) {
        this -> subject = subject;
    }
    void display() {
        cout << "name: " << name << " age: " << age << " subject: " << subject << endl;
    }
};

int main(){
    Student s1("John Doe", 20, 101, 5000);
    s1.display();
    Teacher t1("Jane Smith", 35, "Mathematics");
    t1.display();
    return 0;
}