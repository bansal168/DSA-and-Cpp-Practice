#include <iostream>
#include <string>
#include <vector>
using namespace std;

char NoDuplicate(string str){
    int n = str.length();
    string strdp;
    for(int i =0;i<n;i++){
        if (str.at(i))
        {
            /* code */
        }
        
    }
}
int main(int argc, char const *argv[])
{
    string str;
    vector<int>freq;
    cout<<"input the string in which you want to find out frequency of diffrent characters : ";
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
            freq.push_back(n);
        }
        
    }
    
    
return 0;
    
}
