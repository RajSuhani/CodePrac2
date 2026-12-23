
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> last(26, -1);

        long long ans = 0;
        long long current = 0;

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            current += i - last[ch];
            ans += current;

            last[ch] = i;
        }

        return ans;
    }
};
