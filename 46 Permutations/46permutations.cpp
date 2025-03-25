class Solution {

vector<vector<int>> result; 
    


public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> combination; 
        dfs(0, nums, combination);
        return result;
    }

    void dfs(int idx, vector<int>& nums, vector<int>& combination) {

        if (idx == nums.size()) {
            result.push_back(combination);
            return;
        } 

        for (int i = idx; i < nums.size(); i++) {
            combination.push_back(nums[i]);
            swap(nums[i], nums[idx]);
            dfs(idx + 1, nums, combination);
            combination.pop_back();
            swap(nums[i], nums[idx]);
        }

        return;
    }
};