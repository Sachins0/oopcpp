#include<bits/stdc++.h>
using namespace std;

class Human {
    public:
    void info() {
        cout << " I am a human" <<endl ;
    }
};

class Male {
    public:
    void display() {
        cout << " I am Male";
    }
};

class Female {
    public:
    void display() {
        cout << " I am Female" ;
    }
};

class Boy : public Human, public Male {
    public:
    void show() {
        cout << " I am a boy";
        display();
        info();
    }
};

class Girl : public Human, public Female {
    public:
    void show() {
        cout << " I am a girl";
        display();
        info(); 
    }
};

int main(){
    Boy b1;
    b1.show();
    Girl g1;
    g1.show();
    return 0;
}