<<<<<<< HEAD
#include <iostream>
#include <string>
=======
#include<iostream>
#include<string>
>>>>>>> c18a170641bf70b71acbca661998aab50ad44730
using namespace std;
int main(int argc, char const *argv[])
{
    string str;
    cout << "enter the string you want to checkout about which that it is palindrom or not : ";
    getline(cin, str);
    int n = str.length();

    for (int i = 0; i < n / 2; i++)
    {
        if (str[i] != str[n - 1 - i])
        {
            cout << "Not Palindrome";
            return 0;
        }
    }
    cout << "Palindrome";
    return 0;
}
