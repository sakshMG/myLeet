class Solution {
public:
    
    int numEnclaves(vector<vector<int>>& grid) {
        int result = 0;
        int rowMax = grid.size();
        int colMax = grid[0].size();

        for (int row = 0; row < rowMax; row++) {
            if (grid[row][0] == 1) dfs(row, 0, rowMax, colMax, grid);
            if (grid[row][colMax - 1] == 1) dfs(row, colMax - 1, rowMax, colMax, grid);
        }

        for (int col = 0; col < colMax; col++) {
            if (grid[0][col] == 1) dfs(0, col, rowMax, colMax, grid);
            if (grid[rowMax - 1][col] == 1) dfs(rowMax - 1, col, rowMax, colMax, grid);
        }

        for (int row = 1; row < rowMax; row++) {
            for (int col = 1; col < colMax; col++) {
                if (grid[row][col] == 1) result++;
            }
        }

        return result;

    }

    void dfs(int row, int col, int& rowMax, int& colMax, vector<vector<int>>& grid) { 
        
        if (!isValid(row, col, rowMax, colMax)) return;

        if (grid[row][col] != 1) return;

        grid[row][col] = 0;

        dfs(row + 1, col, rowMax, colMax, grid);
        dfs(row, col + 1, rowMax, colMax, grid);
        dfs(row - 1, col, rowMax, colMax, grid);
        dfs(row, col - 1, rowMax, colMax, grid);
    }

    bool isValid(int& row, int& col, int& rowMax, int& colMax) {
        if (row < 0 || row >= rowMax) return false;
        if (col < 0 || col >= colMax) return false;
        return true;
    }
};