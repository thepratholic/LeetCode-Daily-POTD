#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> f;

        for (auto &b : bulbs) f[b]++;

        vector<int> ans;

        for (auto &p : f) {
            if (p.second % 2 == 1) {
                ans.push_back(p.first);
            }
        }

        return ans;
    }
};