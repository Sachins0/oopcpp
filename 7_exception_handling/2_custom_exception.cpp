#include <iostream>
using namespace std;

class divideByZero : public runtime_error {
    public:
    divideByZero(const string& message) : runtime_error(message) {};
};

int divide(int a, int b) {
    if (b == 0) {
        throw divideByZero("Error: Division by zero detected!"); // Throwing custom exception
    }
    return a / b;
}

int main() {
    try {
        int result = divide(10, 0);
        cout << "Result: " << result << endl;
    } catch (const divideByZero& e) {
        cout << "Exception caught: " << e.what() << endl;
    }
    return 0;
}
