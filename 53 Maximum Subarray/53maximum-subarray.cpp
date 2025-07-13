class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int globalMax = INT_MIN;
        int curr = 0;
        for (int i = 0; i < nums.size(); i++) {

            curr += nums[i];
            
            globalMax = max(globalMax, curr);

            if (curr < 0) curr = 0;


        }

        return globalMax;

        // we have our current sequence, if it is negative we can reset our sequence and continue
    }
};