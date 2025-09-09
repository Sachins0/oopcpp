#include<bits/stdc++.h>
using namespace std;

class Customer {
    int order;
    public:
        //default constructor
        Customer(int order) {
            this -> order = order;
            cout << "Constructor called for "<< order << endl;
        }
        ~Customer() {
            cout << "Destructor called for " << order << endl;
        }
};

int main(){
    Customer c1(1), c2(2), c3(3);
    Customer *c4 = new Customer(4);
    delete c4; // Manually calling destructor for dynamically allocated object
    return 0;
}