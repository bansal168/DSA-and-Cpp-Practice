#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    char find;
    cout << "give the string : ";
    getline(cin, str);
    cout << "give the char you want to find ";
    cin >> find;
    int n = 0;

    // n = number of times character came
    for (char x : str)
    {
        if (x == find)
        {
            n++;
        }
    }
    cout << "the char " << find << " comes " << n << " times in the string.";

    return 0;
}
