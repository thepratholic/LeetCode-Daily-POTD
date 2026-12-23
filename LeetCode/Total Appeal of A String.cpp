#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();

        vector<int> last(26, -1);
        long long res = 0;

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            int last_idx = last[ch];

            res += 1LL * (i - last_idx) * (n - i);

            last[ch] = i;
        }

        return res;
    }
};