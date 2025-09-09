#include<iostream>
using namespace std;

class Student {
    public:
    string name;
    int age, rollNo;
    string grade;
    
};

int main() {
    Student S1;
    S1.name = "John Doe";
    S1.age = 20;
    S1.rollNo = 101;
    S1.grade = "A";

    cout<< "Name: " << S1.name << endl;
    return 0;
}