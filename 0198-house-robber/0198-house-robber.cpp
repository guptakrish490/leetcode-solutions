class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 0)
            return 0;
        if (n == 1)
            return nums[0];

        int dp0 = nums[0];
        int dp1 = max(nums[0], nums[1]);

        int curr;

        for (int i = 2; i < n; i++) {
            curr = max(dp1, nums[i] + dp0);

            dp0=dp1;
            dp1=curr;
        }

        return dp1;
    }
};