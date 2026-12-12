#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        long long limit = 100000;

        long long maxPair = max(
            abs(1LL * nums[0] * nums[1]),
            abs(1LL * nums[n - 1] * nums[n - 2])
        );

        long long ans = limit * maxPair;

        if (n >= 4) {
            long long product1 = 1LL * nums[n - 1] * nums[n - 2] * nums[n - 3];
            long long product2 = 1LL * nums[0] * nums[1] * nums[n - 1];

            ans = max({ans, product1, product2});
        }

        return ans;
    }
};