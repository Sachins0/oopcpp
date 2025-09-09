#include <iostream>
using namespace std;

int main() {
    int numerator = 10;
    int denominator = 0;
    try {
        if (denominator == 0) {
            throw "Division by zero error"; // Throwing a string literal as exception
        }
        cout << "Result: " << numerator / denominator << endl;
    } catch (const char* msg) {
        cout << "Exception caught: " << msg << endl;
    }
    return 0;
}
