#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool allow[128][128] = {};

        for (auto &p : mappings) allow[p[0]][p[1]] = true;
        int n = s.size(), m = sub.size();

        for (int i = 0; i + m <= n; i++) {
            int j = 0;
            while (j < m && (sub[j] == s[i + j] || allow[sub[j]][s[i + j]])) j++;
            if (j == m) return true;
        }

        return false;
    }
};