#include<iostream>
using namespace std;

class Student {
    char c;  // 1 byte
    char d;  // 1 byte
    int i;   // 4 bytes
};

int main() {
    Student S1;
    cout<< "Size of S1 Object: " << sizeof(S1) << " byte(s)" << endl;
    return 0;
}