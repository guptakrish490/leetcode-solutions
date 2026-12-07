class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, -1));
        dp[0][0] = grid[0][0];

        for (int r = 1; r < m; r++) {
            dp[r][0] = grid[r][0] + dp[r - 1][0];
        }

        for (int c = 1; c < n; c++) {
            dp[0][c] = grid[0][c] + dp[0][c - 1];
        }

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                dp[i][j] = grid[i][j] + min(dp[i - 1][j], dp[i][j - 1]);
            }
        }

        return dp[m - 1][n - 1];
    }
};