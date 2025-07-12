class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        
        vector<int> result(nums1.size(), -1);
        stack<int> decreasingStack; 
        unordered_map<int, int> numsToIndex;

        // this tell us for each number which position it is in nums1 so we can then map to our result
        for (int i = 0; i < nums1.size(); i++) {
            numsToIndex[nums1[i]] = i;
        }

        for (int i = 0; i < nums2.size(); i++) {

            if (decreasingStack.empty()) {
                decreasingStack.push(nums2[i]);
                continue;
            }

            // int currTop = decreasingStack.top();

            while (!decreasingStack.empty() && decreasingStack.top() < nums2[i]) {

                int currTop = decreasingStack.top();
                decreasingStack.pop();

                if (numsToIndex.count(currTop) == 0) continue;

                int idx = numsToIndex[currTop];
                result[idx] = nums2[i];
            }

            decreasingStack.push(nums2[i]);


        }

        // for (int i = 0; i < nums2.size(); i++) {

        //     if (numsToIndex.count(nums2[i]) == 0) continue;

        //     for (int j = i + 1; j < nums2.size(); j++) {
        //         if (nums2[i] < nums2[j]) {
        //             result[numsToIndex[nums2[i]]] = nums2[j];
        //             break;
        //         }
        //     }
        // }   

        return result;
    }
};

// nums2 -> iterate and 