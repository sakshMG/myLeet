class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> result;
        vector<string> board(n, string(n, '.'));

        // string blank = "";
        // for (int i = 0; i < n; i++) {
        //     blank += '.';
        // }
        // for (int i = 0; i < n; i++) {
        //     board[i] = blank;
        // }

        backtrack(result, board, n, 0);

        return result;
    }

    void backtrack(vector<vector<string>>& result, vector<string>& board, int n, int row) {


        if (row == n) {
            result.push_back(board);
            return;
        }

        for (int i = 0; i < n; i++) {
            board[row][i] = 'Q';
            
            if (isValid(row, i, board)) {
                backtrack(result, board, n, row + 1);
            } 
            board[row][i] = '.';
        }
        return;
    }

    // simply neesd to check on its left, top and top diagonals 
    bool isValid(int row, int col, vector<string>& board) {

        int checkRow = row - 1, checkCol = col - 1;

        for (int i = 0; i < row; i++) {
            if (board[i][col] == 'Q') return false;
        }

        // for (int j = 0; j < col; j++) {
        //     if (board[row][j] == 'Q') return false;
        // }

        for (int i = row - 1, j = col - 1; j >= 0 && i >= 0; i--, j--) {
            if (board[i][j] == 'Q') return false;
        }

        for (int i = row - 1, j = col + 1; j < board.size() && i >= 0; i--, j++) {
            if (board[i][j] == 'Q') return false;
        }


        return true;
    }
};

// backtracking with each row 
// if we reached the end then we can add it as a solution 
// 






