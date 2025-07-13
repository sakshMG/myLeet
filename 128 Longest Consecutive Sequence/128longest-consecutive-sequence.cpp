class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        int maxLen = 0;
        unordered_set<int> numSet;

        for (int& num: nums) {
            
            numSet.insert(num);

        }

        // iterate through the elements of the unordered set 
        for (int num: numSet) {
            
            if (numSet.find(num - 1) == numSet.end()) {
                
                int currentLen = 1;
                while (numSet.find(num + currentLen) != numSet.end()) {
                    currentLen++;
                }
                maxLen = max(maxLen, currentLen);
            }
        }


        return maxLen;

    }
};