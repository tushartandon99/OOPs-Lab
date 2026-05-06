//WAP to demonstrate dynamic initialization using constructors. 

#include <iostream>

using namespace std;

class Value {
    int val;

public:
    Value() {}

    // Initialized at runtime based on user input
    Value(int v) {
        val = v;
    }

    void display() {
        cout << "Value: " << val << endl;
    }
};

int main() {
    int input;

    cout << "Enter an integer: ";
    cin >> input;

    // Dynamic initialization happens here
    Value obj(input); 
    
    obj.display();

    return 0;
}