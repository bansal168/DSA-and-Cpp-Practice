#include <iostream>
using namespace std;

class BankAccount
{
    int accountNo;
    int balance;

public:
    BankAccount(int a = 0, int b = 0) : accountNo(a), balance(b) {}
    friend BankAccount operator+(BankAccount a, BankAccount b)
    {
        return BankAccount(a.accountNo, a.balance + b.balance);
    }
    friend BankAccount operator-(BankAccount a, BankAccount b)
    {
        int diff = a.balance - b.balance;

        if (diff < 0)
            diff = 0;

        return BankAccount(a.accountNo, diff);
    }
    friend ostream &operator<<(ostream &o, BankAccount &b)
    {
        return o << "account No " << b.accountNo << "\nbalance " << b.balance;
    }
    friend istream &operator>>(istream &i, BankAccount &b)
    {
        return i >> b.accountNo >> b.balance;
    }
    BankAccount &operator++()
    {
        balance += 1000;
        return *this;
    }
    friend bool operator>(BankAccount &a, BankAccount &b)
    {
        if (a.balance > b.balance)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};
int main()
{
    BankAccount a1, a2, a3;

    cin >> a1 >> a2;

    a3 = a1 + a2;

    cout << a3 << endl;

    if (a1 > a2)
        cout << "A1 has more balance";

    ++a1;
    cout << a1;
    return 0;
}
