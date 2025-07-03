class Solution {
public:
    int minSteps(int n) {
        if (n == 1) return 0;
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
        return 1 + dfs(1, 1, n, dp);
    }

    int dfs(int currLen, int clipboard, int target, vector<vector<int>>& dp) {

        if (currLen == target) return 0;
        if (currLen > target) return 2001;
        if (clipboard > target) return 2001;
        if (dp[currLen][clipboard] != -1) return dp[currLen][clipboard];


        return dp[currLen][clipboard] = min(1 + dfs(currLen + clipboard, clipboard, target, dp), 2 + dfs(currLen * 2, currLen, target, dp));

    }
};