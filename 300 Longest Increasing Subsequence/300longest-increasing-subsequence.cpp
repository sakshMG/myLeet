class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        
        vector<int> dp(nums.size(), -1);
        int LIS = 1;
        for (int i = 0; i < nums.size(); i++) {
            LIS = max(LIS, dfs(i, nums, dp));
        }

        return LIS;
    }

    int dfs(int currIdx, vector<int>& nums, vector<int>& dp) {
        
        if (dp[currIdx] != -1) return dp[currIdx];


        int LIS = 1; 
        for (int i = currIdx + 1; i < nums.size(); i++) {
            if (nums[currIdx] < nums[i]) {
                LIS = max(LIS, 1 + dfs(i, nums, dp));
            }
        }

        return dp[currIdx] = LIS;
    }
};