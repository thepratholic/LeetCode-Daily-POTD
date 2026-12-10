#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[nums[i]] = i;
        }

        vector<int> ans = nums;

        for (auto &p : operations) {
            int idx = mpp[p[0]];
            ans[idx] = p[1];
            mpp.erase(p[0]);
            mpp[p[1]] = idx;
        }

        return ans;
    }
};