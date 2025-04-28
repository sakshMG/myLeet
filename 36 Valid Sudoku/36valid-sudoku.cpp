class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        unordered_set<char> rowSet[9];
        unordered_set<char> colSet[9];
        unordered_set<char> boxSet[9];
        char curr;
        for (int row = 0; row < 9; row++) {
            for (int col = 0; col < 9; col++) {
                curr = board[row][col];

                if (curr == '.') continue;

                int boxNum = (row/3) * 3 + col/3;
                
                if (rowSet[row].find(curr) != rowSet[row].end()) return false;
                if (colSet[col].find(curr) != colSet[col].end()) return false;
                if (boxSet[boxNum].find(curr) != boxSet[boxNum].end()) return false;

                rowSet[row].insert(curr);
                colSet[col].insert(curr);
                boxSet[boxNum].insert(curr);
            }
        }
        
        return true;
    }
};