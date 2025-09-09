#include<bits/stdc++.h>
using namespace std;

class YouTuber {
    public:
    int subscriberCount;
    YouTuber() {
        cout << "YouTuber constructor called" << endl;
    }
    void channelInfo() {
        cout << " This channel has " << subscriberCount << " subscribers." << endl;
    }
};

class Engineer{
    public:
    int salary;
    Engineer() {
        cout << "Engineer constructor called" << endl;
    }
    void monthlySalary() {
        cout << " My monthly salary is " << salary;
    }   
};

class Coder : public Engineer, public YouTuber {
    public:
    string name;
    Coder(string name, int salary, int subscriberCount) {
        cout << "Coder constructor called" << endl;
        this -> name = name;
        this -> salary = salary;
        this -> subscriberCount = subscriberCount;
    }
    void display() {
        cout << "My name is " << name;
        monthlySalary();
        channelInfo();
    }
};

int main(){
    Coder c1("Bob", 7000, 20000);
    c1.display();
    return 0;
}