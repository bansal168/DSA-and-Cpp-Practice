#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution
{
public:
    bool isPalindrome(string s)
    {
        // Implementation for checking palindrome
        int right = s.length();
        int left = 0;
        for (; left < right - 1;)
        {
            if (isalnum(s[left]))
            {
                if (isalnum(s[right -1]))
                {
                    if (tolower(s[left]) != tolower(s[right-1]))
                    {
                        return false;
                    }

                    left++;
                }
                right--;
            }
            else
            {
                left++;
            }
        }
        return true;
    }
};
int main(int argc, char const *argv[])
{
    Solution s;
    cout << s.isPalindrome("!@abccba") << endl;
    return 0;
}
