#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<long long> diff(n - 1);

        for (int i = 0; i < n - 1; i++) {
            diff[i] = 1LL * nums[i + 1] - nums[i];
        }

        vector<int> left(n, 0);

        for (int i = 2; i < n; i++) {
            left[i] = 1;

            if (i >= 3 && diff[i - 2] == diff[i - 3]) {
                left[i] = left[i - 1] + 1;
            }
        }
        vector<int> right(n, 0);

        for (int i = n - 3; i >= 0; i--) {
            right[i] = 1;

            if (i + 1 <= n - 3 &&
                diff[i + 1] == diff[i + 2]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 2;
        int count = 1;

        for (int i = 1; i < n - 1; i++) {
            if (diff[i] == diff[i - 1]) {
                count++;
            } else {
                count = 1;
            }

            ans = max(ans, count + 1);
        }

        for (int i = 0; i < n; i++) {
            int l = left[i];
            int r = right[i];

            ans = max(ans, l + 2);
            ans = max(ans, r + 2);

            if (i > 0 && i < n - 1) {
                long long gap = 1LL * nums[i + 1] - nums[i - 1];

                bool possible = false;

                if (l > 0 && r > 0) {
                    possible = (diff[i - 2] == diff[i + 1] &&
                                gap == 2 * diff[i - 2]);
                }
                else if (l > 0) {
                    possible = (gap == 2 * diff[i - 2]);
                }
                else if (r > 0) {
                    possible = (gap == 2 * diff[i + 1]);
                }
                else {
                    possible = (gap % 2 == 0);
                }

                if (possible) {
                    ans = max(ans, l + r + 3);
                }
            }
        }

        return min(ans, n);
    }
};