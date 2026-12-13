#include<iostream>
#include<string>
using namespace std;

int main(int argc, char const *argv[])
{
    string str;
    cout<<"input the string you want to reverse";
    getline(cin,str);
    for (int i = 0; i < str.size()/2; i++)
    {
        char temp;
        temp = str[i];
        str[i] = str[str.size() -1 -i];
        str[str.size() -1 -i] = temp;
    }
    cout<<"the reversed string is : "<<str;
    return 0;
}
