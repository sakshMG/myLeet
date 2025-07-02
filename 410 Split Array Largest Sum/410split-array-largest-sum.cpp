class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        
        int left = *max_element(nums.begin(), nums.end());
        int right = 0;
        for (int& num: nums) right += num;

        while (left < right) { 
            int mid = (left + right) / 2;

            if (isFeasable(nums, k, mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        return left;
    }

    bool isFeasable(vector<int>& nums, int k, int curr) {

        int total = 0;
        int arrays = 1;

        for (int& num: nums) {

            total += num;

            if (total > curr) {
                arrays++;
                total = num;

                if (arrays > k) return false;
            }
        }
        return true;


    }
};


// In splitting 
// if min is found, it needs to work for value n < k 
// lowest = max(nums)
// largest = sum(nums)
//

// Binary Search 
// We can find the midpoint between the lowest and largest 
// Check if it was feasable 
    //  using a function to determine how many groups 
//
//
//