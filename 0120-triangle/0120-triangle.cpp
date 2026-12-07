class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        int minPathSum = INT_MAX;

        vector<vector<int>> dp(n);
        for (int i = 0; i < n; i++)
            dp[i].resize(i + 1);

        dp[0][0] = triangle[0][0];
        for (int l = 1; l < n; l++) {
            dp[l][0] = triangle[l][0] + dp[l - 1][0];
        }
        for (int l = 1; l < n; l++) {
            dp[l][l] = triangle[l][l] + dp[l - 1][l - 1];
        }

        for (int i = 2; i < n; i++) {
            for (int j = 1; j < i; j++) {
                dp[i][j] = triangle[i][j] + min(dp[i - 1][j], dp[i - 1][j - 1]);
            }
        }

        for (int k = 0; k < n; k++) {

            int pathSum = dp[n - 1][k];
            minPathSum = min(minPathSum, pathSum);
        }

        return minPathSum;
    }
};