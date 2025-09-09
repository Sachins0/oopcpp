#include<iostream>
using namespace std;

class Student {
    public:
    string name;
    int age, rollNo;
    string grade;
    
};

int main() {
    Student *S1 = new Student; // Dynamic memory allocation
    S1->name = "John Doe";
    (*S1).age = 20;
    cout << "Name: " << S1->name << endl;   
    cout << "Age: " << S1->age << endl;
    return 0;
}