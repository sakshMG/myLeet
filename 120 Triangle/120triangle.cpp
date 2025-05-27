class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        vector<vector<int>> dp(triangle.size(), vector<int>(triangle.size(), -1));
        return dfs(0, 0, triangle, dp);
    }

    int dfs(int level, int currIndex, vector<vector<int>>& triangle, vector<vector<int>>& dp) {
        
        if (level == triangle.size() || currIndex >= triangle[level].size()) return 0;
        if (dp[level][currIndex] != -1) return dp[level][currIndex];

        int val = triangle[level][currIndex] + min(dfs(level + 1, currIndex, triangle, dp), dfs(level + 1, currIndex + 1, triangle, dp));
        // val += min(dfs(level + 1, currIndex, triangle, dp), dfs(level + 1, currIndex + 1, triangle, dp));
        return dp[level][currIndex] = val;
    }

    
};