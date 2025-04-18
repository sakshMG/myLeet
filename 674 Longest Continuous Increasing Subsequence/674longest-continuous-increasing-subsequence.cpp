class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {

        int longest = 1, currLen = 1;
        int curr;

        for (int i = 1; i < nums.size(); i++) {
            curr = nums[i];
            currLen++;

            if (curr > nums[i - 1]) {
                longest = max(longest, currLen);
            } else {
                currLen = 1;
            }   
        }

        return longest;
    }
};