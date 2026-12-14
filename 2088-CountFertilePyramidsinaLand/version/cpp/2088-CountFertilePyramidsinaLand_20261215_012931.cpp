// Last updated: 12/15/2026, 1:29:31 AM
1class Solution {
2public:
3    int countPyramids(vector<vector<int>>& grid) {
4        auto count = [](vector<vector<int>> g) {
5            int m = g.size(), n = g[0].size();
6            vector<vector<int>> dp(m, vector<int>(n, 0));
7            int res = 0;
8            for (int i = m - 1; i >= 0; --i) {
9                for (int j = 0; j < n; ++j) {
10                    if (g[i][j] == 0) continue;
11                    if (i == m - 1) {
12                        dp[i][j] = 1;
13                    } else {
14                        int left = (j - 1 >= 0) ? dp[i + 1][j - 1] : 0;
15                        int mid = dp[i + 1][j];
16                        int right = (j + 1 < n) ? dp[i + 1][j + 1] : 0;
17                        dp[i][j] = 1 + min({left, mid, right});
18                    }
19                    if (dp[i][j] >= 2) res += dp[i][j] - 1;
20                }
21            }
22            return res;
23        };
24        int ans = count(grid);
25        reverse(grid.begin(), grid.end());
26        ans += count(grid);
27        return ans;
28    }
29};