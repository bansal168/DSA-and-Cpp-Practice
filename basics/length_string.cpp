#include<iostream>
#include<string>
using namespace std;

int main(int argc, char const *argv[])
{
    string s;
    int str_len = 0;
    cout<<"enter a string : ";
    getline(cin,s);
    for (int i = 0; s[i] !='\0'; i++)
    {
        str_len++;
    }
    cout<<"the length of string is : "<<str_len;
    return 0;
}


