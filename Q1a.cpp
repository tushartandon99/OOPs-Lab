//WAP to demonstrate inline function for basic arithmetic operations.

#include <iostream>

using namespace std;

class Calculator {
public:
    inline float add(float a, float b) {
        return a + b;
    }

    inline float subtract(float a, float b) {
        return a - b;
    }

    inline float multiply(float a, float b) {
        return a * b;
    }

    inline float divide(float a, float b) {
        if (b == 0) {
            return 0;
        }
        return a / b;
    }
};

int main() {
    Calculator obj;
    float n1, n2;

    cout << "Enter first number: ";
    cin >> n1;
    cout << "Enter second number: ";
    cin >> n2;

    cout << "Addition: " << obj.add(n1, n2) << endl;
    cout << "Subtraction: " << obj.subtract(n1, n2) << endl;
    cout << "Multiplication: " << obj.multiply(n1, n2) << endl;
    cout << "Division: " << obj.divide(n1, n2) << endl;

    return 0;
}