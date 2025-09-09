#include<iostream>
using namespace std;

class Student {
    private:
    string name;
    int age, rollNo;
    string grade;

    public:
    void setAge(int a) {
        if (a > 0) {
            age = a;
        } else {
            age = 0;
            cout << "Invalid age!" << endl;
        }
    }
    void setName(string n) {
        name = n;
    }

    void getName() {
        cout << "Name: " << name << endl;
    }
    int getAge() {
        return age;
    }

};

int main() {
    Student S1;
    S1.setName("John Doe");
    S1.setAge(20);
    S1.getName();
    cout<<"Age: "<<S1.getAge()<<endl;
    return 0;
}