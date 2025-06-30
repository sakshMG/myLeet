class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int max = -1;
        int currRow;
        int count = 0;

        for (int row = mat.size() - 1; row >= 0; row--) {
            count = 0;
            for (auto& cell: mat[row]) {
                if (cell == 1) count++;
            }

            if (count >= max) {
                max = count;
                currRow = row;
            }
        }

        return {currRow, max};
    }
};