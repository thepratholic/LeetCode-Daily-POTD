#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mpp;
        for (char ch : s) mpp[ch]++;

        int n = s.size();
        if (mpp.size() <= k) return 0;

        int ans = 0;
        vector<pair<char, int>> freq_list(mpp.begin(), mpp.end());

        sort(freq_list.begin(), freq_list.end(), [](auto &a, auto &b) {
            return a.second < b.second;
        });

        while (mpp.size() > k) {
            auto [ch, freq] = freq_list.front();
            ans += freq;

            mpp.erase(ch);
            freq_list.erase(freq_list.begin());
        }

        return ans;
    }
};