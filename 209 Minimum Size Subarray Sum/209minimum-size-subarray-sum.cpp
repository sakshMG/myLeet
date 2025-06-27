class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int minSub = INT_MAX;
        int l = 0, r = 0;
        int sum = 0;

        while (r < nums.size()) {

            // Expand our window to the right 
            // Trying to achieve >= target 
            sum += nums[r];

            while (sum >= target && l < r) {
                minSub = min(minSub, r - l + 1);
                sum -= nums[l];
                l++;
            }

            if (sum >= target) {
                minSub = min(minSub, r - l + 1);
            }
            // Check if valid and shrink 

            r++;
        }


        return minSub == INT_MAX ? 0 : minSub;
        

    }
};