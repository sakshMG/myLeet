class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        
        int rowMax = image.size();
        int colMax = image[0].size();

        queue<pair<int, int>> q; 
        int startingColour = image[sr][sc];

        if (startingColour == color) return image;

        q.push({sr,sc}); 

        vector<pair<int,int>> directions = {{1,0}, {-1,0}, {0,1}, {0,-1}};

        while (!q.empty()) {

            pair<int, int> curr = q.front();    
            q.pop();

            if (image[curr.first][curr.second] != startingColour) continue;
            image[curr.first][curr.second] = color;

            for (auto& direction: directions) {

                int newRow = curr.first + direction.first;
                int newCol = curr.second + direction.second;
                
                if (!isValid(newRow, newCol, rowMax, colMax) || image[newRow][newCol] != startingColour) continue;

                q.push({newRow, newCol});
            }

        }

        return image;
    }

    bool isValid(int row, int col, int rowMax, int colMax) {
        if (row < 0 || row >= rowMax) return false;
        if (col < 0 || col >= colMax) return false;
        return true;
    }
};
