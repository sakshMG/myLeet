class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int fast = nums[0];
        int slow = nums[0];

        do {
            slow = nums[slow];
            fast = nums[nums[fast]];

        } while (fast != slow);

        int newSlow = nums[0];
        while (newSlow != slow) {
            slow = nums[slow];
            newSlow = nums[newSlow];
        }

        return slow; 
    }
};