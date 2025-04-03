class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        int maxOutputLeft = nums[0];
        int curr = 1;

        for (int i = 0; i < nums.size(); i++) {
            curr *= nums[i];

            maxOutputLeft = max(maxOutputLeft, curr);

            if (curr == 0) curr = 1;
        }

        int maxOutputRight = nums[nums.size() - 1];
        curr = 1;

        for (int i = nums.size() - 1; i >= 0; i--) {
            curr *= nums[i];

            maxOutputRight = max(maxOutputRight, curr);

            if (curr == 0) curr = 1;
        }

        return max(maxOutputRight, maxOutputLeft);
    }

};