class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<vector<int>> memo(amount + 1, vector<int>(coins.size(), -1));
        return dfs(amount, coins, 0, memo);
    }

    int dfs(int amount, vector<int>& coins, int idx, vector<vector<int>>& memo) {

        if (idx >= coins.size()) return 0;
        if (amount == 0) return 1;

        if (memo[amount][idx] != -1) return memo[amount][idx];

        int ways = 0;
        if (coins[idx] <= amount) {
            ways += dfs(amount - coins[idx], coins, idx, memo);
        }

        ways += dfs(amount, coins, idx + 1, memo);


        return memo[amount][idx] = ways;

        // 2 decision, either we take the current coin or we dont take the current coin
    }
};