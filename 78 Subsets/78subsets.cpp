class Solution {


public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> subset;
        dp(0, nums, subset, result);
        return result;
    }

    void dp(int idx, vector<int>& nums, vector<int>& subset, vector<vector<int>>& result) {
        if (idx == nums.size()) {
            result.push_back(subset);
            return;
        } 
        subset.push_back(nums[idx]);
        dp(idx + 1, nums, subset, result);
        subset.pop_back();

        dp(idx + 1, nums, subset, result);
        return;
    }
};