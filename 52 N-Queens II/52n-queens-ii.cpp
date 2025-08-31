class Solution {
public:
    int totalNQueens(int n) {
        vector<vector<bool>> board(n, vector<bool>(n, false));
        return backtracking(board, 0); 

    }

    int backtracking(vector<vector<bool>>& board, int row) {


        if (row >= board.size()) return 1;
        int combinations = 0;
        for (int i = 0; i < board.size(); i++) {
            if (isValid(board, row, i)) {
                board[row][i] = true;
                combinations += backtracking(board, row + 1);
                board[row][i] = false;
            } 
        }

        return combinations;
    }

    bool isValid(vector<vector<bool>>& board, int row, int col) {

        for (int i = 0; i < row; i++) {
            if (board[i][col]) return false;
        }

        for (int i = row - 1, j = col - 1; j >= 0 && i >= 0; i--, j--) {
            if (board[i][j]) return false;
        }

        for (int i = row - 1, j = col + 1; j < board.size() && i >= 0; i--, j++) {
            if (board[i][j]) return false;
        }


        return true;
        


    }
    
};