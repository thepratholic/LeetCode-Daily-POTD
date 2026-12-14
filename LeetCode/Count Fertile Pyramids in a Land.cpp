#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<vector<int>>> dp(m, vector<vector<int>>(n, vector<int>(2, -1)));

        function<int(int, int, int)> f = [&](int i, int j, int dr) -> int {
            int d = (dr == 1 ? 0 : 1);

            if (dp[i][j][d] != -1)
                return dp[i][j][d];

            int ni = i + dr;

            if (grid[i][j] == 1 && ni >= 0 && ni < m && j > 0 && j < n - 1 && grid[ni][j] == 1) {
                dp[i][j][d] = min(f(ni, j - 1, dr), f(ni, j + 1, dr)) + 1;
            }
            else {
                dp[i][j][d] = grid[i][j];
            }

            return dp[i][j][d];
        };

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                ans += max(0, f(i, j, 1) - 1);
                ans += max(0, f(i, j, -1) - 1);
            }
        }

        return ans;
    }
};