class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        
        vector<int> dp(amount + 1, -1);

        dp[amount] = 0;

        for (int i = amount; i >= 0; i--) {

            if (dp[i] == -1) continue;

            for (int& coin : coins) {
                if (i - coin >= 0) {

                    if (dp[i - coin] == -1) {
                        dp[i - coin] = dp[i] + 1;

                    } else {
                        dp[i - coin] = min(dp[i - coin], dp[i] + 1);
                    }
                }
            }

        }

        return dp[0];
    }
};