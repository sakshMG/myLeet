class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        
        vector<pair<int,int>> directions = {{1,0},{0,1},{0,-1},{-1,0}}; 
        deque<pair<int,int>> mQueue; 

        // Adds all zeros to the queue and rewrites non zeros as INT MAX 
        for (int row = 0; row < mat.size(); row++) {
            for (int col = 0; col < mat[row].size(); col++) {
                if (mat[row][col] == 0) {
                    mQueue.push_back({row, col});
                } else {
                    mat[row][col] = INT_MAX; 
                }
            }
        }

        while(!mQueue.empty()) {
            pair<int,int> curr = mQueue.front();
            mQueue.pop_front();

            int row = curr.first;
            int col = curr.second; 

            for (pair<int, int> direction: directions) {

                int newRow = row + direction.first;
                int newCol = col + direction.second;


                if (isValid(mat.size(), mat[0].size(), newRow, newCol) && mat[newRow][newCol] > mat[row][col] ) {
                    mat[newRow][newCol] = mat[row][col] + 1;
                    mQueue.push_back({newRow, newCol});
                }

            }

        }

        return mat; 


    }

private:
    bool isValid(int maxR, int maxC, int newR, int newC) {

        if (newR < 0 || newR > maxR - 1) {
            return false;
        }
        if (newC < 0 || newC > maxC - 1) {
            return false;
        }

        return true; 
    }
};