class Solution {
public:
    int getMaxLen(vector<int>& nums) {

        int maxLen = 1;
        int pos, neg;

        pos = (nums[0] > 0) ? 1 : 0;
        neg = (nums[0] < 0) ? 1 : 0;

        if (neg == 1 || nums[0] == 0) maxLen = 0;

        for (int idx = 1; idx < nums.size(); idx++) {

            // When nums[idx] > 0
            if (nums[idx] > 0) {
                pos = pos + 1;
                neg = (neg > 0) ? neg + 1 : 0; 
            }

            // When nums[idx] < 0
            if (nums[idx] < 0) {
                int temp = pos;
                pos = (neg > 0) ? neg + 1 : 0;
                neg = temp + 1;
            }

            if (nums[idx] == 0) {
                pos = 0;
                neg = 0;
            }

            maxLen = max(pos, maxLen);


        }


        return maxLen;
    }
};
