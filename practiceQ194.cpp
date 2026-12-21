
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    unordered_set<string> visited;

    bool dfs(string& s1, string& s2, int i, int j, int diff) {
        string key = to_string(i) + "," + to_string(j) + "," + to_string(diff);

        if (visited.count(key))
            return false;

        visited.insert(key);

        int n = s1.size(), m = s2.size();

        if (i == n && j == m)
            return diff == 0;

        if (i < n && isdigit(s1[i])) {
            int num = 0;

            for (int p = i; p < n && p < i + 3 && isdigit(s1[p]); p++) {
                num = num * 10 + (s1[p] - '0');

                if (dfs(s1, s2, p + 1, j, diff + num))
                    return true;
            }
        }

        if (j < m && isdigit(s2[j])) {
            int num = 0;

            for (int p = j; p < m && p < j + 3 && isdigit(s2[p]); p++) {
                num = num * 10 + (s2[p] - '0');

                if (dfs(s1, s2, i, p + 1, diff - num))
                    return true;
            }
        }

        if (i < n && isalpha(s1[i]) && diff > 0) {
            if (dfs(s1, s2, i + 1, j, diff - 1))
                return true;
        }

        if (j < m && isalpha(s2[j]) && diff < 0) {
            if (dfs(s1, s2, i, j + 1, diff + 1))
                return true;
        }

        if (i < n && j < m &&
            isalpha(s1[i]) && isalpha(s2[j]) &&
            s1[i] == s2[j]) {

            if (dfs(s1, s2, i + 1, j + 1, diff))
                return true;
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        visited.clear();
        return dfs(s1, s2, 0, 0, 0);
    }
};
