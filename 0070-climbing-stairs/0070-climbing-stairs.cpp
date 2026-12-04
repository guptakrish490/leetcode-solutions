class Solution {
public:
    int climbStairs(int n) {
        int dp0 = 1, dp1 = 1;
        int curr;

        if (n == 0 || n == 1)
            return 1;

        for (int i = 2; i <= n; i++) {
            curr = dp0 + dp1;
            dp0 = dp1;
            dp1 = curr;
        }

        return dp1;
    }
};