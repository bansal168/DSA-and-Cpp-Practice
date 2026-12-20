#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution
{
public:
    double findMedianSortedArrays(vector<int> &nums1, vector<int> &nums2)
    {
        vector<int> nums3;
        for (auto i : nums1)
        {
            nums3.push_back(i);
        }
        for (auto i : nums2)
        {
            nums3.push_back(i);
        }
        
        sort(nums3.begin(), nums3.end());
        if (nums3.size() % 2 == 0)
        {
            return (double)(nums3[nums3.size() / 2] + nums3[(nums3.size() / 2) - 1]) / 2;
        }
        else
        {
            return nums3[(nums3.size()) / 2];
        }
    }
};
int main(int argc, char const *argv[])
{
    Solution s1;
    vector<int>v1 = {1,3};
    vector<int>v2 = {2,4};
    cout<<s1.findMedianSortedArrays(v1,v2);
    return 0;
}
