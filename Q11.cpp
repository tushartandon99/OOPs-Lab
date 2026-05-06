//WAP to design a Bank Management System using OOP concepts. 

#include <iostream>
#include <string>

using namespace std;

class BankAccount {
    int accNo;
    string holderName;
    float balance;

public:
    BankAccount(int a, string n, float b) {
        accNo = a;
        holderName = n;
        balance = b;
    }

    void deposit(float amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit Successful. New Balance: " << balance << endl;
        }
    }

    void withdraw(float amount) {
        if (amount > balance) {
            cout << "Insufficient balance!" << endl;
        } else {
            balance -= amount;
            cout << "Withdrawal Successful. Remaining Balance: " << balance << endl;
        }
    }

    void showDetails() {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account No: " << accNo << endl;
        cout << "Holder: " << holderName << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    int ac;
    string name;
    float initial;

    cout << "Enter Account Number: ";
    cin >> ac;
    cin.ignore();
    cout << "Enter Holder Name: ";
    getline(cin, name);
    cout << "Enter Initial Balance: ";
    cin >> initial;

    BankAccount user(ac, name, initial);

    int choice;
    float amt;

    do {
        cout << "\n1. Deposit\n2. Withdraw\n3. Display Info\n4. Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Amount to deposit: ";
                cin >> amt;
                user.deposit(amt);
                break;
            case 2:
                cout << "Amount to withdraw: ";
                cin >> amt;
                user.withdraw(amt);
                break;
            case 3:
                user.showDetails();
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    } while (choice != 4);

    return 0;
}