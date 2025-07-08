class Solution {
public:
    bool canJumpRecursive(vector<int>& nums) {
        vector<int> dp(nums.size(), -1);
        return dfs(nums, 0, dp);
    }

    bool canJump(vector<int>& nums) {
        vector<bool> dp(nums.size());

        dp[0] = true;

        for (int i = 0; i < nums.size(); i++) {
            if (!dp[i]) continue; 

            for (int j = 1; j <= nums[i]; j++) {
                
                if (i + j >= nums.size()) return true;

                dp[i + j] = true;

            }

        }



        return dp[nums.size() - 1];


        
    }



    bool dfs(vector<int>& nums, int idx, vector<int>& dp) {

        if (idx >= nums.size() - 1) return true;
        if (dp[idx] != -1) return dp[idx] == 1;

        bool valid = false;
        for (int i = 1; i <= nums[idx]; i++) {
            valid |= dfs(nums, idx + i, dp);
        }

        dp[idx] = 0;

        if (valid) {
            dp[idx] = 1;
        }

        return valid;

    }
};