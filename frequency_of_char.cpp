#include <iostream>
#include <string>
using namespace std;
int main(int argc, char const *argv[])
{
    string str;
    int 
    cout << "input the string in which you want to find out frequency of diffrent characters : ";
    getline(cin, str);
    int x = str.length();
    for (int i = 33; i < 123; i++)
    {
        int n = 0;// n = number of times character came
        for (char x : str)
        {
            if (x == i)
            {
                n++;
            }
        }
        if (n != 0)
        {
            cout << (char)i  << n << endl;
        }
        
    }
    
    
return 0;
    
}
