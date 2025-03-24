class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        
        int rowMax = board.size();
        int colMax = board[0].size();

        for (int row = 0; row < rowMax; row++) {
            for (int col = 0; col < colMax; col++) {

                if (dfs(board, row, col, 0, word)) {
                    return true;
                }

            }
        }

        return false;

    }

    bool dfs(vector<vector<char>>& board, int row, int col, int idx, string& word) {

        if (!isValid(board.size(), board[0].size(), row, col) || board[row][col] != word[idx]) {
            return false;
        }

        if (word.size() == idx + 1) return true; 

        char temp = board[row][col];
        board[row][col] = '*';

        if (dfs(board, row + 1, col, idx + 1, word) || dfs(board, row, col + 1, idx + 1, word) ||
            dfs(board, row - 1, col, idx + 1, word) || dfs(board, row, col - 1, idx + 1, word)) {
            
            return true;  
        } 

        board[row][col] = temp;

        return false;

    }

    bool isValid(int rowMax, int colMax, int row, int col) {
        if (row < 0 || row >= rowMax) return false; 
        if (col < 0 || col >= colMax) return false; 
        return true;
    }
};