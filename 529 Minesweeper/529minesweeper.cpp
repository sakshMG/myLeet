class Solution {
public:

    bool isValid(int row, int col, int rowMax, int colMax) {
        if (row < 0 || row >= rowMax) return false;
        if (col < 0 || col >= colMax) return false;
        return true;
    }

    vector<vector<char>> updateBoard(vector<vector<char>>& board, vector<int>& click) {

        // If initial click is a mine 
        if (board[click[0]][click[1]] == 'M') {
            board[click[0]][click[1]] = 'X';
            return board;
        }

        // queue of coordinates (row-col)
        queue<pair<int, int>> cells;
        cells.push({click[0], click[1]});

        // List of directions 
        vector<pair<int, int>> directions = {{1,0}, {-1,0}, {0,1}, {0,-1}, {1,1}, {-1,-1}, {-1,1}, {1,-1}}; 

        while (!cells.empty()) {

            pair<int,int> curr = cells.front();
            cells.pop();

            int currRow = curr.first;
            int currCol = curr.second;

            // Validation checker 
            if (board[currRow][currCol] != 'E') continue;

            int numOfMines = 0;

            for (auto& direction: directions) {

                int newRow = currRow + direction.first;
                int newCol = currCol + direction.second;

                if (!isValid(newRow, newCol, board.size(), board[0].size())) continue;
                if (board[newRow][newCol] == 'M') numOfMines++;

            }
            if (numOfMines == 0) {
                board[currRow][currCol] = 'B';

                for (auto& direction: directions) {

                    int newRow = currRow + direction.first;
                    int newCol = currCol + direction.second;

                    if (isValid(newRow, newCol, board.size(), board[0].size())) {
                        cells.push({newRow, newCol});
                    }
                }

            } else {
                board[currRow][currCol] = '0' + numOfMines;
            }
        }





        return board;

    }
};

// M -> X and game over 
// E -> search all neighbours (B or 1-8)
// 
// Every time we click a cell 
// 
// Search a cell
// Check neighbours
    // if number of neighbouts includes a bomb we have to increment the number 
    // if no bombs we have to mark it with B and then search its neighbours  
//
//
// BFS 
// Add the first click 
// Run our cell logic 
// We can have a visited set that will store all the cells that has been visited 
// when we finish our BFS we can then return the modified board 
// 
// 
