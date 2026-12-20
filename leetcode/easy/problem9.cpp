#include <iostream>

using namespace std;
class Solution
{
public:
    bool isPalindrome(int x)
    {
        long long reverse = 0;
        if (x >= 0)
        {
            for (long long i = x; i != 0; i = i / 10)
            {
                reverse *= 10;
                reverse += i % 10;
            }
        }
        else if (x < 0)
        {
            return false;
        }

        if (reverse == x)
        {
            return true;
        }
        else
            return false;
    }
};
int main(int argc, char const *argv[])
{
    Solution s1;
    cout << s1.isPalindrome(1234567899);

    return 0;
}
