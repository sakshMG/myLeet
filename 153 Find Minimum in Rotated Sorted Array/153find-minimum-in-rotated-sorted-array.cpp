class Solution {
public:
    int findMin(vector<int>& nums) {
        int l = 0, r = nums.size() - 1;
        int mid;

        while (l < r) {
            mid = l + (r - l)/2;

            if (nums[r] < nums[mid]) {
                // mid point exists to the right 
                l = mid + 1;

            } else {
                // mid point is on the left 
                r = mid;
            }


        }

        // if (l == r) return nums[l];


        return nums[l];
    }
};