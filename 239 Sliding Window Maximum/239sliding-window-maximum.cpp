class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> result;
        deque<int> window;


        for (int i = 0; i < nums.size(); i++) {

            while (!window.empty() && window.back() < nums[i]) {
                window.pop_back();
            }

            window.push_back(nums[i]);

            if (i >= k && nums[i-k] == window.front()) {
                window.pop_front();
            }

            if (i >= k - 1) result.push_back(window.front());
        }

        return result;
    }
};




//  1 + 3 - 1 = 3 (max 3)
//  3 - 1 - 3 = -1 (max 3)
// -1 - 3 + 5 = 1 (max 5) 
// -3 + 5 + 3 = 5 (max 5)
//  5 + 3 + 6 = 14 (max 6)
//  3 + 6 + 7 = 16 (max 7)


// class Solution {
// public:
//     vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        
//         deque<int> window;
//         vector<int> result;

//         for (int i = 0; i < nums.size(); i++) {

//             int num = nums[i];
//             while (!window.empty() && window.back() < num) {
//                 window.pop_back();
//             }

//             window.push_back(num);

//             if (i >= k && nums[i - k] == window.front()) {
//                 window.pop_front();
//             }

//             if (i >= k - 1) {
//                 result.push_back(window.front());
//             }
//         }


//         return result;
        


//     }
// };
