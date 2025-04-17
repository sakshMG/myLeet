class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int rowSize = obstacleGrid.size();
        int colSize = obstacleGrid[0].size();

        if (obstacleGrid[rowSize - 1][colSize - 1]) return 0;
        vector<int> rows(colSize, 1);

        for (int col = 0; col < colSize; col++) {
            if (obstacleGrid[0][col]) {
                while (col < colSize) {
                    rows[col] = 0;
                    col++;
                }
                break;
            }
        }

        for (int row = 1; row < rowSize; row++) {

            if (obstacleGrid[row][0]) rows[0] = 0;
            for (int col = 1; col < colSize; col++) {

                if (obstacleGrid[row][col]) {
                    rows[col] = 0;
                } else {
                    rows[col] += rows[col - 1];
                }
            }
        }

        return rows[colSize - 1];

    }
};