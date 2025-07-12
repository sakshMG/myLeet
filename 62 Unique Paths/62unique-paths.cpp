class Solution {
public:
    int uniquePaths(int m, int n) {
        int maxRow = m;
        int maxCol = n;

        // vector<vector<int>> memo(m, vector<int>(n, -1));
        // return dfs(0, 0, maxRow, maxCol, memo);

        vector<vector<int>> memo(m + 1, vector<int>(n + 1, -1));
        memo[0][0] = 1;

        // intialise the top row 
        for (int col = 0; col < n; col++) {
            memo[0][col] = 1;
        }

        // intialise the left col
        for (int row = 0; row < m; row++) {
            memo[row][0] = 1;
        }


        for (int row = 1; row < maxRow; row++) {
            for (int col = 1; col < maxCol; col++) {
                memo[row][col] = memo[row][col - 1] + memo[row - 1][col];
            }
        }

        return memo[m - 1][n - 1];



    }

    int dfs(int currRow, int currCol, int maxRow, int maxCol, vector<vector<int>>& memo) {

        if (!isValid(currRow, currCol, maxRow, maxCol)) return 0;

        if (memo[currRow][currCol] != -1) return memo[currRow][currCol];

        if (currRow == maxRow - 1 && currCol == maxCol - 1) return 1;

        return memo[currRow][currCol] = dfs(currRow + 1, currCol, maxRow, maxCol, memo) + dfs(currRow, currCol + 1, maxRow, maxCol, memo);
    }

    bool isValid(int currRow, int currCol, int maxRow, int maxCol) {
        if (currRow < 0 || currRow >= maxRow) return false;
        if (currCol < 0 || currCol >= maxCol) return false;
        return true;
    }
};

// follow up, can go in any direction 