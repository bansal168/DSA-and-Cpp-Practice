#include <iostream>
using namespace std;
class BankAccount
{
    int balance;

public:
    BankAccount(int b = 0)
    {
        if (b < 0)
        {
            cout << "balance can't be -ve.";
            balance = 0;
        }
        else
        {
            balance = b;
        }
    }
    BankAccount operator-(const BankAccount &b)
    {
        BankAccount temp;
        temp.balance = balance - b.balance;
        if (temp.balance < 0)
        {
            cout << "insufficient balance !";
            return BankAccount(0);
        }
        else
        {
            return BankAccount(temp);
        }
    }
    void display()
    {
        cout << "amount in your account is : " << balance;
    }
};
int main(int argc, char const *argv[])
{
    BankAccount b1(10000);
    BankAccount b2(4000);

    BankAccount b3 = b1 - b2;
    b3.display();
    return 0;
}
