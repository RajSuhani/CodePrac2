
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        unordered_set<int> curr, next;
        int initial = (1 << n) - 1;

        curr.insert(initial);

        for (int p = 0; p < presses; p++) {
            next.clear();

            for (int mask : curr) {
                
                next.insert(mask ^ ((1 << n) - 1));

                int even = 0;
                for (int i = 1; i < n; i += 2)
                    even |= (1 << i);
                next.insert(mask ^ even);

                int odd = 0;
                for (int i = 0; i < n; i += 2)
                    odd |= (1 << i);
                next.insert(mask ^ odd);

                int three = 0;
                for (int i = 0; i < n; i += 3)
                    three |= (1 << i);
                next.insert(mask ^ three);
            }

            curr = next;
        }

        return curr.size();
    }
};
