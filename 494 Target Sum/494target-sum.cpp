class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {

        // vector<unordered_map<int, int>> dp(nums.size() + 1);

        // // unorderedMap<currSum, ways to get there>
        // dp[0][0] = 1;

        // for (int i = 0; i < nums.size(); i++) {
        //     for (auto& pairVal: dp[i]) {
        //         dp[i + 1][pairVal.first + nums[i]] += pairVal.second;
        //         dp[i + 1][pairVal.first - nums[i]] += pairVal.second;
        //     }
        // }
        
        // return dp[nums.size()][target];

        unordered_map<int, int> dp;
        // currSum, ways to get there

        dp[0] = 1;

        for (int num: nums) {

            unordered_map<int, int> newDp;
            for (auto& curr: dp) {

                newDp[curr.first + num] += curr.second;
                newDp[curr.first - num] += curr.second;
            }

            dp = newDp;

        }

        return dp[target];

    }
};