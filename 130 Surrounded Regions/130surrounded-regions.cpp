class Solution {
public:
    void solve(vector<vector<char>>& board) {
        
        for (int row = 0; row < board.size(); row++) {
            dfs(board, row, 0);
            dfs(board, row, board[0].size() - 1);
        }

        for (int col = 0; col < board[0].size(); col++) {
            dfs(board, 0, col);
            dfs(board, board.size() - 1, col);
        }

        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                if (board[i][j] == 'O') board[i][j] = 'X';
                if (board[i][j] == '#') board[i][j] = 'O';
            }
        }



    }

    void dfs(vector<vector<char>>& board, int row, int col) {

        if (!isValid(row, col, board.size(), board[0].size())) return;
        
        if (board[row][col] != 'O') return;

        board[row][col] = '#';

        dfs(board, row + 1, col); 
        dfs(board, row - 1, col);
        dfs(board, row, col + 1);
        dfs(board, row, col - 1);
    }

    bool isValid(int row, int col, int rowMax, int colMax) {
        if (row < 0 || row >= rowMax) return false;
        if (col < 0 || col >= colMax) return false;
        return true;
    }
};