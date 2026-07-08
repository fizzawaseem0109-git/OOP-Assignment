#include <iostream>
using namespace std;

class Account {
protected:
    int balance;
public:
    Account(int b = 100) {
        balance = b;
        cout << "AccountC ";
    }
    ~Account() { cout << "AccountD "; }
};

class SavingsAccount : public Account {
public:
    SavingsAccount(int b = 200) : Account(b) {
        cout << "SavingsC ";
    }
    ~SavingsAccount() { cout << "SavingsD "; }

    SavingsAccount operator+(SavingsAccount s) {
        return SavingsAccount(balance + s.balance);
    }
    void showBalance() { cout << balance << " "; }
};

int main ()
{
    cout << "main function starts " << endl;
}