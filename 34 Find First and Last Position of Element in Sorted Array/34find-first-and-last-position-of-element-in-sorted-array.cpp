class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> result = {-1, -1};
        if (nums.size() == 0) return result;
        
        int left = 0, right = nums.size() - 1;

        while (left < right) {
            int mid = (left + right) / 2;

            if (nums[mid] >= target) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        

        if (nums[left] != target) return result; 
        result[0] = left;

        right = nums.size();
        target++;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] >= target) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        
        result[1] = left - 1;

        return result;
    }
};

// We can iterate through the array and find the first occurance and last occurance by storing them as values 
// This is inefficient as we could do a binary search on the array as it would be quicker 
// We can do 2 individual binary searches, firstly to find the 