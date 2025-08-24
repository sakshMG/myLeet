class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        vector<vector<int>> memo(matrix.size(), vector<int>(matrix[0].size(), -1));
        
        int maxPath = 0;
        for (int i = 0; i < matrix.size(); i++) {
            for (int j = 0; j < matrix[0].size(); j++) {
                maxPath = max(maxPath, dfs(matrix, i, j, memo));
            }
        }

        return maxPath;
    }


    int dfs(vector<vector<int>>& matrix, int &row, int &col, vector<vector<int>> &memo) {

        if (matrix[row][col] == -1) return 0;
        if (memo[row][col] != -1) return memo[row][col];

        int current = matrix[row][col];
        int maxPath = 0;
        matrix[row][col] = -1;

        vector<pair<int, int>> directions = {{0,1}, {1,0}, {-1,0}, {0,-1}};
        for (pair<int,int>& direction : directions) {

            int newRow = row + direction.first;
            int newCol = col + direction.second;

            if (newRow < 0 || newRow >= matrix.size() || newCol < 0 || newCol >= matrix[0].size()) continue;

            if (matrix[newRow][newCol] > current) {
                maxPath = max(maxPath, dfs(matrix, newRow, newCol, memo));
            }
        }

        matrix[row][col] = current;
        return memo[row][col] = 1 + maxPath;

    }
};

// We need to asses from each cell - start from a point and visit all its direciton and then assign a number to that cell 
// We can store the value from that cell in a seperate array 
// 
// We will explore 

// brute force is to run a dfs (w/ backtrackking) on each cell 
// our subproblem is that we 