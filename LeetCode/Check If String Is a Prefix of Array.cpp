#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string res = "";

        for (string word : words) {
            res += word;

            if (res == s) return true;
            if (res.size() >= s.size()) return false;
        }

        return false;
    }
};