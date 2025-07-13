class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        unordered_set<int> unique(nums.begin(), nums.end());

        if (unique.find(0) != unique.end()) return unique.size() - 1;

        return unique.size();    
    }
};

//

/*


*/ 