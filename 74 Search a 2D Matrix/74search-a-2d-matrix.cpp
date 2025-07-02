class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        int left = 0, right = matrix.size();
        int rowSize = matrix[0].size();

        while (left < right) {
            int mid = (left + right) / 2;

            if (matrix[mid][0] <= target) {

                if (matrix[mid][rowSize - 1] >= target) {
                    left = mid;
                    break;
                } else {
                    left = mid + 1;
                }
            } else {

                right = mid - 1;
            }
        }

        int row = left;

        if (row >= matrix.size()) return false;

        left = 0;
        right = matrix[0].size();

        while (left < right) {

            int mid = (left + right) / 2;
            int val = matrix[row][mid];
           
            if (val >= target) {

                right = mid;

            } else {

                left = mid + 1;
            }

        }

        if (left >= rowSize) return false;
        return matrix[row][left] == target;
    }
};