class Solution {
public:
    int rob(vector<int>& nums) {
        // vector<int> dp(nums.size(), -1);
        // return dfs(nums, 0, dp);

        vector<int> dp(nums.size() + 1, -1);
        dp[0] = 0;
        dp[1] = nums[0];

        for (int i = 2; i <= nums.size(); i++) {
            dp[i] = max(dp[i-1], dp[i-2] + nums[i - 1]);
        }

        // rob __     
        // __ rob

        return dp[nums.size()];


    }

    int dfs(vector<int>& nums, int currIdx, vector<int>& dp) {
        
        if (currIdx >= nums.size()) return 0;
        if (dp[currIdx] != -1) return dp[currIdx];

        return dp[currIdx] = max(dfs(nums, currIdx + 1, dp), nums[currIdx] + dfs(nums, currIdx + 2, dp));
    }

    // int rob(vector<int>& nums) {



    // }
};