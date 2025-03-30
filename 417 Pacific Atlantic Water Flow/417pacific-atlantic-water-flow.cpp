class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rowMax = heights.size();
        int colMax = heights[0].size();

        vector<vector<bool>> pacific(rowMax, vector<bool>(colMax));
        vector<vector<bool>> atlantic(rowMax, vector<bool>(colMax));

        for (int col = 0; col < colMax; col++) {
            dfs(pacific, heights, -1, -1, 0, col);
            dfs(atlantic, heights, -1, -1, rowMax - 1, col);
        }

        for (int row = 0; row < rowMax; row++) {
            dfs(pacific, heights, -1, -1, row, 0);
            dfs(atlantic, heights, -1, -1, row, colMax - 1);
        }

        vector<vector<int>> ans;

        for (int row = 0; row < rowMax; row++) {
            for (int col = 0; col < colMax; col++) {
                if (pacific[row][col] && atlantic[row][col]) {
                    ans.push_back({row, col});
                }
            }
        }

        return ans;
    }

    void dfs(vector<vector<bool>>& ocean, vector<vector<int>>& heights, int orgRow, int orgCol, int newRow, int newCol) {

        if (!isValid(ocean.size(), ocean[0].size(), newRow, newCol)) return;
        
        if (ocean[newRow][newCol]) return;

        if (orgRow >= 0 && orgCol >= 0 && heights[orgRow][orgCol] > heights[newRow][newCol]) return;
        ocean[newRow][newCol] = true;

        dfs(ocean, heights, newRow, newCol, newRow - 1, newCol);
        dfs(ocean, heights, newRow, newCol, newRow + 1, newCol);
        dfs(ocean, heights, newRow, newCol, newRow, newCol - 1);
        dfs(ocean, heights, newRow, newCol, newRow, newCol + 1);
    }

    bool isValid(int rowMax, int colMax, int row, int col) {
        if (row < 0 || row >= rowMax) return false;
        if (col < 0 || col >= colMax) return false;
        return true;
    }
};