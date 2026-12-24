#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int removeElement(vector<int> &nums, int val)
    {
        int left = 0;
        int right = nums.size() - 1;
        while (left <= right)
        {
            
            if (nums[right] == val)
            {
                if (nums[left] != val)
                {

                    left++;
                }
                right--;
            }

            else if (nums[right] != val)
            {
                if (nums[left] == val)
                {
                    nums[left] = nums[right];
                    right--;
                }
                left++;
            }
        }
        return right+1;
    }
};
int main(int argc, char const *argv[])
{
    vector<int> nums = {3};
    int val = 1;
    Solution s;
    cout << s.removeElement(nums, val) << endl;
    for (int x : nums)
    {
        cout << x << " ";
    }
    return 0;
}
