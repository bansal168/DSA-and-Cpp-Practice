#include <iostream>
#include <string>
using namespace std;

int main(int argc, char const *argv[])
{
    cout << "enter your email address\n";
    string email;
    cin >> email;
    int n = email.find('@');
    string username = email.substr(0, n);
    cout << "your user name will be : " << username;

    return 0;
}
