#include <iostream>
using namespace std;

class account {
private:
    double balance;

public:
    account(double initialBal) {
        if (initialBal>=0)
            balance = initialBal;
        else {
            balance = 0;
            cout << "Initial balance cannot be negative. Set to 0." << endl;
        }
    }

    void deposit(double amount) {
        if (amount > 0)
            balance += amount;
        else
            cout << "Deposit amount must be positive" << endl;
    }

    void withdraw(double amount) {
        if (amount <= 0)
            cout << "Withdrawal amount must be positive" << endl;
        else if (amount > balance)
            cout << "Insufficient balance" << endl;
        else
            balance -= amount;
    }

    void getBalance() {
        cout << "Current Balance: Rs. " << balance << endl;
    }
};

int main() {
    account myAcc(1000);
    myAcc.deposit(500);
    myAcc.withdraw(300);
    myAcc.getBalance();
    return 0;
}
