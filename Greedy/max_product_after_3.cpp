#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
    int n = nums.size();
    sort(nums.begin(), nums.end());
    long long min1 = nums[0], min2 = nums[1];
    long long max1 = nums[n-1], max2 = nums[n-2], max3 = nums[n-3];
    long long HI = 100000, LO = -100000;

    long long ans = max({
        max1 * max2 * max3,
        min1 * min2 * max1,
        HI * max1 * max2,
        HI * min1 * min2,
        LO * max1 * min1
    });
    return ans;
    }
};