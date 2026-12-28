#include <iostream>
#include <vector>
using namespace std;
class Solution
{
public:
    void merge(vector<int> &nums1, int m, vector<int> &nums2, int n)
    {
        int a = m + n - 1, b = m - 1, c = n - 1;
        for (; a >= 0 && c >= 0; a--)
        {
            if (b < 0)
            {
                nums1[a] = nums2[c];
                c--;
            }
            else
            {
                if (nums1[b] <= nums2[c])
                {
                    nums1[a] = nums2[c];
                    c--;
                }
                else
                {
                    nums1[a] = nums1[b];
                    b--;
                }
            }
        }
    }
};
int main()
{
    Solution s;
    vector<int> nums1 = {1, 2, 3, 0, 0, 0};
    vector<int> nums2 = {2, 5, 6};
    s.merge(nums1, nums1.size() - nums2.size(), nums2, nums2.size());
    for (int x : nums1)
    {
        cout << x << " ";
    }
    return 0;
}
