#include<bits/stdc++.h>
using namespace std;

class Human {
    public:
    string name;
    int age;
};

class Teacher : public Human {
    public:
    string subject;
    Teacher(string name, int age, string subject) {
        this -> name = name;
        this -> age = age;
        this -> subject = subject;
        cout << "Teacher created" << endl;
    }
    void display() {
        cout<< "name: " << name << " age: " << age << " subject: " << subject << endl;
    }
};

int main(){
    Teacher t1("John Doe", 40, "Mathematics");
    t1.display();
    return 0;
}