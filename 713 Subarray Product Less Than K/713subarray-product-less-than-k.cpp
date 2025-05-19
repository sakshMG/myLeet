class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int count = 0;
        int curr = 1;
        int left = 0, right = 0;

        if (k <= 1) return 0;

        while (right < nums.size()) {
            curr *= nums[right];
            while (curr >= k) {
                curr /= nums[left];
                left++;
            }
            count += 1 + (right - left);
            right++;
        }

        return count;

    }
};