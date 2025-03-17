class Solution {
public:
    bool isValid(int rowMax, int colMax, int row, int col) {
        if (row < 0 || row >= rowMax) return false;
        if (col < 0 || col >= colMax) return false;
        return true; 
    }

    void updateCell(vector<vector<int>>& board, int& row, int& col, int& neighb) {

        int currCell = board[row][col];
        
        if (currCell == 1 || currCell == 2) {

            if (neighb < 2) {
                board[row][col] = 2;
                return;
            }
        
            if (neighb == 2 || neighb == 3) {
                return;
            }

            if (neighb > 3) {
                board[row][col] = 2;
                return;
            }

        } else {

            if (neighb == 3) {
                board[row][col] = 3;
                return;
            }
        }

        return;
    }

    void gameOfLife(vector<vector<int>>& board) {
        
        vector<pair<int,int>> directions = {{1,0},{0,1},{-1,0},{0,-1},{1,1},{-1,1},{-1,-1},{1,-1}};
        int rowMax = board.size();
        int colMax = board[0].size();


        for (int row = 0; row < rowMax; row++) {
            for (int col = 0; col < colMax; col++) {

                int neighbours = 0;

                for (pair<int,int> direction: directions) {
                    int currRow = row + direction.first;
                    int currCol = col + direction.second;

                    if (isValid(rowMax, colMax, currRow, currCol)) {
                        int neighbCell = board[currRow][currCol];
                        
                        if (neighbCell == 1 || neighbCell == 2) neighbours++;
                    }
                }

                updateCell(board, row, col, neighbours);
            }
        }

        for (int row = 0; row < rowMax; row++) {
            for (int col = 0; col < colMax; col++) {

                if (board[row][col] == 2) board[row][col] = 0;
                if (board[row][col] == 3) board[row][col] = 1;

            }
        }
    }
};


// If cell is alive 
// if it equal 1
    // alive neighbours < 2    : 1 -> 0
    // alive neighbours == 2,3 : 1 -> 1
    // alive neighbours > 3    : 1 -> 0

// if it equals 0
    // alive neighbours == 3   : 0 -> 1

// All conditions 
    // Alive -> Alive : 1 -> 1
    // Alive -> Death : 1 -> 0 (placeholder = 2)
    // Death -> Death : 0 -> 0
    // Death -> Alive : 0 -> 1 (placeholder = 3)