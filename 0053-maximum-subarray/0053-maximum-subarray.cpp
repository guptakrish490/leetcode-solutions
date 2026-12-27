class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum=INT_MIN;

        int totalSum=0;
        int st=0, end=0;

        while(end<nums.size()){
            totalSum+=nums[end];
            end++;

            maxSum=max(maxSum, totalSum);
            if(totalSum<0){
                st=end;
                totalSum=0;
            }
        }

        return maxSum;
    }
};