#include <iostream>
using namespace std;

class BankAccount
{
    string accountHolder;
    int balance;

public:
    BankAccount(string ah = "holder", int b = 0) : accountHolder(ah), balance(b) {}
    BankAccount(const BankAccount &b) : accountHolder(b.accountHolder), balance(b.balance) {}
    void display()
    {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl
             << endl;
    }
    void deposit(int b)
    {
        balance += b;
    }
};
int main(int argc, char const *argv[])
{
    BankAccount a1("Ram", 5000);
    BankAccount a2(a1);
    a2.deposit(2000);
    a1.display();
    a2.display();

    return 0;
}

