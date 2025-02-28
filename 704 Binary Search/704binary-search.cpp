class Solution {
public:
    int search(vector<int>& nums, int target) {
        
        int left = 0;
        int right = nums.size();
        int mid;
        while (left < right) {
            mid = left + (right - left) / 2; 

            if (nums[mid] == target) return mid;

            if (nums[mid] > target) {
                right = mid;
            } else  {
                left = mid + 1;
            }
            
        }

        return -1; 

    }
};
//. 0 1 2 3 4 5 6 
// -----------------
//  1 2 3 4 5 6 7