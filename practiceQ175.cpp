#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);

        function<int(int)> find = [&](int x) {
            if (parent[x] != x) {
                parent[x] = find(parent[x]);
            }
            return parent[x];
        };

        for (auto& p : pairs) {
            int u = find(p[0]);
            int v = find(p[1]);

            if (u != v) {
                parent[u] = v;
            }
        }

        unordered_map<int, vector<int>> groups;

        for (int i = 0; i < n; i++) {
            groups[find(i)].push_back(i);
        }

        for (auto& [root, indices] : groups) {
            string chars = "";

            for (int idx : indices) {
                chars += s[idx];
            }

            sort(chars.begin(), chars.end());

            sort(indices.begin(), indices.end());

            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};