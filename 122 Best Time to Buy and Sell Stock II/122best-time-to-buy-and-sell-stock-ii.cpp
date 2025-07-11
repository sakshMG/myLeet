class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> dp(prices.size(), vector<int>(2, -1)); 

        // holding a stock -> holding = 1;
        // not holding a stock -> holding = 0;
        return dfs(prices, 0, 0, dp);
    }   

    int dfs(vector<int>& prices, int holding, int currDay, vector<vector<int>>& dp) {

        if (currDay >= prices.size()) return 0;

        if (dp[currDay][holding] != -1) return dp[currDay][holding];


        if (holding) {
            // either sell or not too sell 
            int sell = prices[currDay] + dfs(prices, 0, currDay + 1, dp);
            int notSell = dfs(prices, holding, currDay + 1, dp);

            return dp[currDay][holding] = max(sell, notSell);

        } else {

            // either we buy or don't buy
            int buy = -prices[currDay] + dfs(prices, 1, currDay + 1, dp);
            int notBuy = dfs(prices, holding, currDay + 1, dp);

            return dp[currDay][holding] = max(buy, notBuy);
        }


    }
};