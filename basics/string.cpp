#include<iostream>
#include<string>
using namespace std;

int main(int argc, char const *argv[])
{
    string s = "hello";
    s += "world";s.erase(5,4);
    cout<<s;
    


    return 0;
}
