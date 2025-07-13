class Solution {
public:
    const int OBSTACLE_CELL = -1;
    const int EMPTY_CELL = 0;
    const int STARTING_CELL = 1;
    const int ENDING_CELL = 2;

    vector<pair<int,int>> directions = {{0,1}, {1,0}, {0,-1}, {-1,0}};

    bool isValid(int row, int col, int rowMax, int colMax) {
        if (row < 0 || row >= rowMax) return false;
        if (col < 0 || col >= colMax) return false;
        return true;
    }
    
    int uniquePathsIII(vector<vector<int>>& grid) {

        int startRow, startCol, endRow, endCol, emptySpaces = 0;
        
        for (int row = 0; row < grid.size(); row++) {
            for (int col = 0; col < grid[0].size(); col++) {

                if (grid[row][col] == STARTING_CELL) {
                    startRow = row;
                    startCol = col;
                }

                if (grid[row][col] == ENDING_CELL) {
                    endRow = row;
                    endCol = col;
                }

                if (grid[row][col] == EMPTY_CELL) {
                    emptySpaces++;
                }
            }
        }

        return backtracking(grid, startRow, startCol, emptySpaces);

    }

    int backtracking(vector<vector<int>>& grid, int row, int col, int emptySpaces) {
        
        // int row = currCell.first;
        // int col = currCell.second;

        if (!isValid(row, col, grid.size(), grid[0].size())) return 0;

        if (grid[row][col] == ENDING_CELL) {
            if (emptySpaces == -1) return 1;
            return 0;
        } 

        grid[row][col] = OBSTACLE_CELL;

        int ways = 0;
        for (pair<int,int>& direction: directions) {
            int newRow = row + direction.first;
            int newCol = col + direction.second;

            if (isValid(newRow, newCol, grid.size(), grid[0].size()) && grid[newRow][newCol] != OBSTACLE_CELL) {
                ways += backtracking(grid, newRow, newCol, emptySpaces - 1);
            }
        }

        grid[row][col] = EMPTY_CELL;

        return ways;




    }
};

// Find our starting position and ending position 
    // Iterating over the grid 
    // NOTE: May need to track down obstacles? 

// Starting positoin 
    // DFS from that position 
    // Travel in every direction and validated if its either already been visited or is out of bounds 
    // 
    // visited nodes -> increment every time we find a empty square 
    // 