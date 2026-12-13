#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";

        int n = s.size();

        for (int i = 0; i < n; i++) {
            if (i % 2 == 1) {
                int digit = s[i] - '0';
                ans.push_back((ans[i - 1] + digit));
            }

            else ans += s[i];
        }

        return ans;
    }
};