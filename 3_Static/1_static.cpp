#include<bits/stdc++.h>
using namespace std;

class Customer {
    string name;
    int acc_no, balance;
    static int no_of_customers; //static data member
    public:
    Customer(string name, int acc_no, int balance) {
        this -> name = name;
        this -> acc_no = acc_no;
        this -> balance = balance;
        no_of_customers++; // Incrementing static data member
    }

    //static member function
    static void displayNoOfCustomers() {
        cout << "Total Customers: " << no_of_customers << endl;
    }

    void display() {
        cout << "Name: " << name << " Account Number: " << acc_no << " Balance: " << balance << endl; // Accessing static data member
    }
};

int Customer :: no_of_customers = 0; // Initializing static data member

int main(){
    Customer c1("Alice", 123456, 1000);
    Customer c2("Bob", 654321, 2000);
    Customer c3("Charlie", 987654, 3000);
    Customer :: displayNoOfCustomers(); // Calling static member function
    return 0;
}