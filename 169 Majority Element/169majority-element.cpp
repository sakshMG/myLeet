class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // int reqSize = nums.size() / 2;
        // unordered_map<int, int> m;

        // // int middle = nums[reqSize];

        // for (int i = 0; i < nums.size(); i++) {
        //     m[nums[i]]++; 

        //     if (m[nums[i]] > reqSize) return nums[i];
        // }

        // return -1;


        int curr = INT_MAX;
        int count = 0;

        for (int num : nums) {

            if (count == 0) curr = num; 
            if (num == curr) count++;
            else count--;

        }

        return curr;

    }
};

// 1, 1, 1, 2

// 1, 1, 1, 2, 2