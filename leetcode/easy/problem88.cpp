#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        for (int i = m; i < m+n; i++)
        {
            nums1.at(i) = nums2.at(i-m);
        }
        sort(nums1.begin(),nums1.end());
        
    }
};
int main()
{
    Solution s;
    vector<int>nums1 = {1,2,3,0,0,0};
    vector<int>nums2 ={2,5,6};
    s.merge(nums1,nums1.size()-nums2.size(),nums2,nums2.size());
    for (int x : nums1)
    {
        cout<<x<<" ";
    }
    
    return 0;
}
