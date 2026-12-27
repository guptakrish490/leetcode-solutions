class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int st = 0, end = 0;
        unordered_set<int> window;

        while (end < nums.size() && end <= k) {
            window.insert(nums[end]);
            end++;
        }
        if (window.size() != end)
            return true;

        while (end < nums.size()) {
            window.erase(nums[st]);
            st++;

            window.insert(nums[end]);
            end++;

            if (window.size() != end-st)
                return true;
        }

        return false;
    }
};