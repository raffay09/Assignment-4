#include <iostream>
#include<stdexcept>
using namespace std;

class account {
public:
    string name;
    int balance;

    virtual void withdraw(int amount) = 0;
    virtual ~account() {}
};

class BankAccount : public account {
public:
    BankAccount(string n, int a) {
        cout << "Constructor called for BankAccount\n";
        if (a < 0) {
            throw "Negative balance, account cannot be created\n";
        }
        name = n;
        balance = a;
    }

    void withdraw(int amount) {
        if (amount > balance) {
            throw "Your Withdrawal amount is greater than the balance. Please recheck your amount\n";
        }
        balance -= amount;
    }

    ~BankAccount() {
        cout << "Destructor called for " << name
             << " Balance: " << balance << endl;
    }
};

int main() {
    cout << "Program starts\n";

    try {
        account* a = new BankAccount("Raffay", 1000);
        a->withdraw(2000);
        delete a;
    }
    catch (const char* e) {
        cout << "Exception occurred: " << e;
    }

    try {
        account* a1 = new BankAccount("Ehtisham", -700);
        delete a1;
    }
    catch (const char* e) {
        cout << "Exception occurred: " << e;
    }
}
