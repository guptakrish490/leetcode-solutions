class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();

        vector<int> dp(n, 0);

        dp[0] = triangle[0][0];

        for (int i = 1; i < n; i++) {
            vector<int> temp(n);

            temp[0] = dp[0] + triangle[i][0];
            temp[i] = dp[i - 1] + triangle[i][i];

            for (int j = 1; j < i; j++) {
                temp[j] = triangle[i][j] + min(dp[j], dp[j - 1]);
            }

            dp = temp;
        }

        return *min_element(dp.begin(), dp.end());
    }
};