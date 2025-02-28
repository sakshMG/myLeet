class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
    //     vector<int> pre(nums.size(), 1);
    //     vector<int> post(nums.size(), 1);
    //     vector<int> results(nums.size(), 1);
    //     int runningMult = 1;

    //     for (int i = 0; i < nums.size(); i++) {
    //         pre[i] = runningMult;
    //         runningMult *= nums[i];
    //     }

    //     runningMult = 1;

    //     for (int i = nums.size() - 1; i >= 0; i--) {
    //         post[i] = runningMult;
    //         runningMult *= nums[i];
    //     }

    //     for (int i = 0; i < nums.size(); i++) {
    //         results[i] = pre[i] * post[i]; 
    //     }

    //     return results;

    // }

        vector<int> results(nums.size(), 1);
        int runningMult = 1;

        for (int i = 0; i < nums.size(); i++) {
            results[i] = runningMult;
            runningMult *= nums[i];
        }

        runningMult = 1;

        for (int i = nums.size() - 1; i >= 0; i--) {
            results[i] *= runningMult;
            runningMult *= nums[i];
        }
        return results;



    }
};

/*

    [1,2,3,4]
---------------------
    pre  [1, 1, 2, 6]
    post [24, 12, 4, 1]


*/

