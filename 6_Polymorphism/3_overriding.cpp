#include<bits/stdc++.h>
using namespace std;

class Animal {
    public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal {
    public:
    void sound() { // overriding the base class method
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
    public:
    void sound() { // overriding the base class method
        cout << "Cat meows" << endl;
    }
};

int main(){
    vector<Animal*> animals;
    animals.push_back(new Dog());   
    animals.push_back(new Cat());
    for(auto animal : animals) {
        animal->sound(); // dynamic binding
    }
    return 0;
}