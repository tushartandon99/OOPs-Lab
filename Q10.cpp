//WAP to develop a Currency Converter using menu-driven approach. 

#include <iostream>

using namespace std;

class CurrencyConverter {
public:
    void usdToInr(float amount) {
        cout << "Amount in INR: " << amount * 83.50 << endl;
    }

    void inrToUsd(float amount) {
        cout << "Amount in USD: " << amount / 83.50 << endl;
    }

    void eurToInr(float amount) {
        cout << "Amount in INR: " << amount * 90.20 << endl;
    }

    void inrToEur(float amount) {
        cout << "Amount in EUR: " << amount / 90.20 << endl;
    }
};

int main() {
    CurrencyConverter cc;
    int choice;
    float val;

    do {
        cout << "\n--- Currency Converter ---" << endl;
        cout << "1. USD to INR" << endl;
        cout << "2. INR to USD" << endl;
        cout << "3. EUR to INR" << endl;
        cout << "4. INR to EUR" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            cout << "Enter amount: ";
            cin >> val;
        }

        switch (choice) {
            case 1:
                cc.usdToInr(val);
                break;
            case 2:
                cc.inrToUsd(val);
                break;
            case 3:
                cc.eurToInr(val);
                break;
            case 4:
                cc.inrToEur(val);
                break;
            case 5:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 5);

    return 0;
}