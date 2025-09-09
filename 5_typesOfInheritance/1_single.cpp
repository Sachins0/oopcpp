#include<bits/stdc++.h>
using namespace std;

class Human {
    protected:
    string name;
    int age;

    Human(string name, int age) {
        cout<<"human constructor called"<<endl;
        this -> name = name;
        this -> age = age;
    }
};

class Student : public Human {
    int rollNo, fee;
    public:
    Student(string name, int age, int rollNo, int fee) : Human(name, age) {
        cout << "student constructor called" << endl;
        this -> rollNo = rollNo;
        this -> fee = fee;
    }
    void display() {
        cout << "name: " << name << " age: " << age << " rollNo: " << rollNo << " fee: " << fee << endl;
    }
};

int main(){
    Student s1("John Doe", 20, 101, 5000);
    s1.display();
    return 0;
}