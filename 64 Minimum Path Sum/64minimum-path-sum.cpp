class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        vector<vector<int>> dp(grid.size(), vector<int>(grid[0].size(), -1));
        return dfs(grid, 0, 0, dp);

    }

    int dfs(vector<vector<int>>& grid, int row, int col, vector<vector<int>>& dp) {

        if (!isValid(row, col, grid.size(), grid[0].size())) return INT_MAX;

        if (dp[row][col] != -1) return dp[row][col];
        if (row == grid.size() - 1 && col == grid[0].size() - 1) return grid[row][col];


        return dp[row][col] = min(dfs(grid, row + 1, col, dp), dfs(grid, row, col + 1, dp)) + grid[row][col];

    }

    bool isValid(int row, int col, int rowMax, int colMax) {
        if (row < 0 || row >= rowMax) return false;
        if (col < 0 || col >= colMax) return false;
        return true;
    }
};

// subproblem -> whats the shortest distance to the bottom right most cell given we can only move left or right