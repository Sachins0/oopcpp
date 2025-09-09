#include<bits/stdc++.h>
using namespace std;

class Human {
    public:
    string name;
};

class YouTuber :public virtual Human{
    public:
    int subscriberCount;
};

class Engineer :public virtual Human{
    public:
    int salary; 
};

class Coder : public Engineer, public YouTuber {
    public:
    string email;
    Coder(string name, int salary, int subscriberCount, string email) {
        this -> name = name;
        this -> salary = salary;
        this -> subscriberCount = subscriberCount;
        this -> email = email;
    }
    void display() {
        cout << "My name is " << name << " My monthly salary is " << salary << " This channel has " << subscriberCount << " subscribers." << " My email is " << email << endl;
    }
};

int main(){
    Coder c1("Bob", 7000, 20000, "bob@coder.com");
    c1.display();
    return 0;
}