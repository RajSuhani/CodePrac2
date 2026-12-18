
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefNums(n), prefCost(n);

        prefNums[0] = nums[0];
        prefCost[0] = cost[0];

        for (int i = 1; i < n; i++) {
            prefNums[i] = prefNums[i - 1] + nums[i];
            prefCost[i] = prefCost[i - 1] + cost[i];
        }

        vector<long long> dp(n, LLONG_MAX);

        for (int r = 0; r < n; r++) {
            for (int l = 0; l <= r; l++) {

                long long previous = (l == 0) ? 0 : dp[l - 1];

                long long segmentCost = prefCost[r]
                    - (l == 0 ? 0 : prefCost[l - 1]);

                long long current = previous
                    + prefNums[r] * segmentCost;

                if (l > 0) {
                    long long suffixCost =
                        prefCost[n - 1] - prefCost[l - 1];

                    current += 1LL * k * suffixCost;
                }

                dp[r] = min(dp[r], current);
            }
        }

        return dp[n - 1] + 1LL * k * prefCost[n - 1];
    }
};
