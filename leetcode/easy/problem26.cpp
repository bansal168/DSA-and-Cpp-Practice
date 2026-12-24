#include <iostream>

#include <vector>
using namespace std;
class Solution
{
public:

    int removeDuplicates(vector<int> &nums)
    {
        if (nums.empty())
    return 0;
        int left = 0;
        int right = 1;

        while (right < nums.size())
        {
            if (nums[left] != nums[right])
            {
                left++;
                nums[left] = nums[right];
            }

            right++;
        }
        

        return left+1;
    }
};
int main()
{
    vector<int> nums = {1, 1, 2, 2, 3, 3, 4, 5, 5, 5, 6, 7};
    vector<int> sorted = {1};
    Solution s;
    

    int k = s.removeDuplicates(nums);
    cout << k << endl;
    for (int x : nums)
    {
        cout << x << " ";
    }
    cout << k;

    return 0;
}