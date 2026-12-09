#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canReplace[128][128] = {};

        for (auto& m : mappings) {
            canReplace[(int)m[0]][(int)m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        for (int i = 0; i <= n - m; i++) {
            bool match = true;

            for (int j = 0; j < m; j++) {
                char a = sub[j];
                char b = s[i + j];

                if (a != b && !canReplace[(int)a][(int)b]) {
                    match = false;
                    break;
                }
            }

            if (match) return true;
        }

        return false;
    }
};