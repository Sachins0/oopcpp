#include<bits/stdc++.h>
using namespace std;

class Customer {
    string name;
    int acc_no, balance;
    static int total_balance;
    public:
    Customer(string name, int acc_no, int balance) {
        this -> name = name;
        this -> acc_no = acc_no;
        this -> balance = balance;
    }

    //encapsulation: getter for static member
    void deposit(int amount) {
        if(amount > 0) {
            balance += amount;
            total_balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid deposit amount" << endl;
        }
    }

    void display() {
        cout << "Name: " << name << " Account Number: " << acc_no << " Balance: " << balance << endl; 
    }
};

int Customer :: total_balance = 0;

int main(){
    Customer c1("Alice", 123456, 1000);
    c1.display();
    c1.deposit(-500);
    c1.display();
    return 0;
}