#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    void moveZeroes(vector<int> &nums)
    {
        int left = 0;
        int right = 0;

        while (right < nums.size())
        {
            if (nums.at(right) != 0)
            {
                if (nums[left] == 0)
                {
                    swap(nums[left], nums[right]);
                }
                left++;
            }
            right++;
        }
    }
};
int main()
{
    vector<int> nums = {0, 1, 0, 3, 12};
    Solution s;
    s.moveZeroes(nums);
    for (int x : nums)
    {
        cout << x << " ";
    }
    return 0;
}
