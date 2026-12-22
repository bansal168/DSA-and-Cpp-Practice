#include <iostream>
#include <climits>
using namespace std;
class Solution
{
public:
    int reverse(int x)
    {
        int reverse = 0;
        for (int i = x; i != 0; i = i / 10)
        {
            int digit = i % 10;
            if (INT_MIN / 10 > (reverse) || (reverse) > INT_MAX / 10)
            {
                return 0;
            }
            if (((reverse == INT_MAX / 10) && (digit > 7)) || ((reverse == INT_MIN / 10) && (digit < (-8))))
            {
                return 0;
            }

            reverse *= 10;
            reverse += i % 10;
        }

        return reverse;
    }
};
int main()
{
    Solution s1;
    cout << s1.reverse(1534236469);
    return 0;
}
