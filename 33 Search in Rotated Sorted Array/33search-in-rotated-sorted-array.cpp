class Solution {
public:
    int search(vector<int>& nums, int target) {
        
        int l = 0, r = nums.size() - 1;


        while (l <= r) {
            int mid = l + (r - l) / 2;
            int curr = nums[mid];

            if (curr == target) return mid;

            // determine which half is sorted 

            if (nums[l] > curr) {
                // left half is sorted 

                if (curr < target && target <= nums[r]) {
                    // Resides on the left && less than the right most boundary

                    l = mid + 1;
                } else {

                    r = mid - 1;

                }

            } else {
                // right half is sorted 

                if (curr > target && target >= nums[l]) {

                    r = mid - 1;

                } else {

                    l = mid + 1;


                }

            }

        }

        return -1;
    }
};