class Solution {
public:
    bool f(int idx, int k, vector<int>& stones,
           unordered_map<int, int>& mpp, vector<vector<int>>& dp) {

        int n = stones.size();

        if (idx == n - 1)
            return true;

        if (dp[idx][k] != -1)
            return dp[idx][k];

        for (int jump = k - 1; jump <= k + 1; jump++) {
            if (jump <= 0)
                continue;

            int nextPos = stones[idx] + jump;

            if (mpp.find(nextPos) != mpp.end()) {
                int nextIdx = mpp[nextPos];

                if (f(nextIdx, jump, stones, mpp, dp))
                    return dp[idx][k] = 1;
            }
        }

        return dp[idx][k] = 0;
    }

    bool canCross(vector<int>& stones) {
        int n = stones.size();

        unordered_map<int, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[stones[i]] = i;
        }

        vector<vector<int>> dp(n, vector<int>(n + 1, -1));

        return f(0, 0, stones, mpp, dp);
    }
};