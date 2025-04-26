class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) return nums[0];
        return max(robber(nums, 0, nums.size() - 1), robber(nums, 1, nums.size()));
    }


private: 
    int robber(vector<int>& nums, int start, int end) {
        int prev = 0; 
        int curr = 0;
        int runningTotal = 0;

        for (int i = start; i < end; i++) {
            runningTotal = max(curr, nums[i] + prev);
            prev = curr;
            curr = runningTotal;
        }
        return runningTotal;
    }
};


// take or dont take 
// 1,    2,    3,     1
// prev  curr  nums[i]