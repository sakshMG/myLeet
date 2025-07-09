class Solution {
public:

    bool isValid(int row, int col, int rowMax, int colMax) {
        if (row < 0 || row >= rowMax) return false;
        if (col < 0 || col >= colMax) return false;
        return true;
    }

    int orangesRotting(vector<vector<int>>& grid) {
        int rowMax = grid.size();
        int colMax = grid[0].size();

        vector<pair<int,int>> directions = {{0,1}, {1,0}, {-1, 0}, {0, -1}};
        
        int time = 0;
        int freshOranges = 0; 
        
        queue<pair<int,int>> rottingQueue;

        for (int row = 0; row < rowMax; row++) {
            for (int col = 0; col < colMax; col++) {
                
                int cell = grid[row][col];

                if (cell == 2) rottingQueue.push({row, col});
                if (cell == 1) freshOranges++;
            }
        }

        // if (freshOranges == 0) return time;

        while(!rottingQueue.empty() && freshOranges > 0) {
            
            int currSize = rottingQueue.size();
            time++;

            for (int i = 0; i < currSize; i++) {

                int currRow = rottingQueue.front().first;
                int currCol = rottingQueue.front().second;
                rottingQueue.pop();

                for (auto& direction: directions) {
                    int newRow = currRow + direction.first;
                    int newCol = currCol + direction.second;

                    if (isValid(newRow, newCol, rowMax, colMax) && grid[newRow][newCol] == 1) {
                        grid[newRow][newCol] = 2;
                        freshOranges--;
                        rottingQueue.push({newRow, newCol});
                    }
                }
            }
        }

        if (freshOranges != 0) return -1;
        return time;

        



    }
};

// 0 
// 1 
    // 1 -> 2 

// 2 


// Conduct a bfs by inputting the rotten oranges into the grid 
// We then decrement the number of fresh oranges in the grid 
// 