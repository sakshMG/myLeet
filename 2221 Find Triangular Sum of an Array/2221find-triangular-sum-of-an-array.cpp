class Solution {
public:
    int triangularSum(vector<int>& nums) {
        return bfs(nums, nums.size());
    }

    int bfs(vector<int>& nums, int maxSize) {

        if (maxSize == 1) return nums[0];

        for (int i = 0; i < maxSize - 1; i++) {
            nums[i] = ((nums[i] + nums[i + 1]) % 10);
        }
        maxSize--;
        return bfs(nums, maxSize);
    }
};