#include<bits/stdc++.h>
using namespace std;

class Customer {
    string name;
    int balance;
    int acc_no;
    public:
        //default constructor
        Customer() {
            cout << "Constructor called" << endl;
            name = "John Doe";
            balance = 1000;
            acc_no = 123456;
        }
        //parameterized constructor
        Customer(string name, int balance, int acc_no) {
            this -> name = name;
            this -> balance = balance;
            this -> acc_no = acc_no;
        }
        //constructor overloading
        Customer(string name) {
            this -> name = name;
            balance = 500;
            acc_no = 111111;
        }
        //inline constructor
        inline Customer(string name, int acc_no) : name(name), acc_no(acc_no) {
            balance = 700;
        }
        //copy constructor
        Customer(const Customer &c) {
            name = c.name;
            balance = c.balance;
            acc_no = c.acc_no;
        }
        void display() {
            cout << "Name: " << name <<" Balance: " << balance << " Account Number: " << acc_no << endl;
        }
};

int main(){
    Customer c1;
    //c1.display();
    Customer c2("Alice", 2000, 654321);
    //c2.display();
    Customer c3("Bob");
    //c3.display();
    Customer c4("Charlie", 987654);
    //c4.display();
    Customer c5(c4);//copy constructor
    c5.display();

    return 0;
}