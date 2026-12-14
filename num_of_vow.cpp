#include <iostream>
#include <string>
using namespace std;

int main(int argc, char const *argv[])
{
    int vowel = 0, consonant = 0;
    string str;
    cout << "give the string to check no. of vowels : ";
    getline(cin, str);
    int n = str.length();
    for (int i = 0; i < n; i++)
    {
        if (str.at(i) == 'a' || str.at(i) == 'e' || str.at(i) == 'i' ||str.at(i) ==  'o' || str.at(i) == 'u' || str.at(i) == 'A' || str.at(i) == 'E' ||str.at(i) ==  'I' || str.at(i) == 'O' || str.at(i) == 'U')
        {
            vowel++;
            
        }
        else if ((str.at(i)>='a'&&str.at(i)<='z')||(str.at(i)>='A'&&str.at(i)<='Z'))
        {
            consonant++;
        }
    }
    cout << "vowels : " << vowel << endl
         << "consonants : " << consonant;
    return 0;
}
