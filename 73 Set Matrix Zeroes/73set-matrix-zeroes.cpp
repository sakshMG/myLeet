class Solution {
public:

    void setZeroes(vector<vector<int>>& matrix) {
        int maxRow = matrix.size();
        int maxCol = matrix[0].size();
        int col0 = 1;


        for (int row = 0; row < maxRow; row++) {
            if (matrix[row][0] == 0) col0 = 0;
            for (int col = 1; col < maxCol; col++) {
                if (matrix[row][col] == 0) {
                    matrix[0][col] = 0;
                    matrix[row][0] = 0;
                }
            }
        }

        for (int row = maxRow - 1; row >= 0; row--) {
            for (int col = maxCol - 1; col >= 1; col--) {
                if (matrix[0][col] == 0 || matrix[row][0] == 0) {
                    matrix[row][col] = 0;
                }
            }
            if (col0 == 0) matrix[row][0] = 0;
        }
    }
};