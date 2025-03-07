class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        
        vector<vector<int>> results;
        vector<int> curr; 
        dfs(0, candidates, results, curr, target); 
        return results;
    }

    void dfs(int index, vector<int> &candidates, vector<vector<int>> &results, vector<int> &current, int target) {

        if (target == 0) {
            results.push_back(current);
            return;
        }
        if (index >= candidates.size() || target < 0) return;


        current.push_back(candidates[index]);
        dfs(index, candidates, results, current, target - candidates[index]);

        current.pop_back();
        dfs(index + 1, candidates, results, current, target);

        return; 
    }
};


// 

// [2,].        []