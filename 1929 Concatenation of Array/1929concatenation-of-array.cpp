class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> duplicateNums;
        duplicateNums.insert(duplicateNums.end(), nums.begin(), nums.end());
        duplicateNums.insert(duplicateNums.end(), nums.begin(), nums.end());
        return duplicateNums;
    }
};