#include <iostream>
#include <string>
using namespace std;

int main(int argc, char const *argv[])
{
    string str,strcpy;
    cout << "input the string from which you want t remove spaces : ";
    getline(cin, str);
    
    for (char x : str)
    {
        if (x != ' ')
        {
           strcpy.push_back(x); 
            
            
        }
        
    }
    cout<<"the new string is : \n"<<strcpy;

    return 0;
}
