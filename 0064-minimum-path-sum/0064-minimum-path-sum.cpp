class Solution {
public:
    int f(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& dp) {
        if (i == 0 && j == 0)
            return grid[i][j];
        if (dp[i][j] != -1)
            return dp[i][j];
        if (i == 0)
            return f(i, j - 1, grid, dp) + grid[i][j];
        if (j == 0)
            return f(i - 1, j, grid, dp) + grid[i][j];

        int leftPathSum = f(i, j - 1, grid, dp);
        int topPathSum = f(i - 1, j, grid, dp);

        int minPathSum = grid[i][j] + min(leftPathSum, topPathSum);
        return dp[i][j] = minPathSum;
    }

    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, -1));

        int minPathSum = f(m - 1, n - 1, grid, dp);

        return minPathSum;
    }
};