class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int maxConsecutive = 0;
        int flips = 0;
        int l = 0, r = 0;

        unordered_map<int, int> mp; 

        while (r < nums.size()) {

            if (nums[r++] == 0) {
                flips++;
            }

            while (flips > k) {
                if (nums[l++] == 0) {
                    flips--;
                }
            }

            maxConsecutive = max(maxConsecutive, r - l);
        }
        

        return maxConsecutive; 
    }
};