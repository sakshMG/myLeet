class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int target = 0; 
        for (int i = 0; i < nums.size(); i++) {
            target += nums[i];
        }

        
        if (target % 2 != 0) return false;
        target /= 2;
        
        vector<bool> dp(target + 1, false);
        dp[0] = true;

        for (int i = 0; i < nums.size(); i++) {
            for (int j = target; j >= nums[i]; j--) {
                dp[j] = dp[j] || dp[j - nums[i]];
            }
            if (dp.back()) return true;
        }

        return dp.back();
    }
};