class Solution {
    vector<vector<int>> results;
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> curr;
        backtrack(candidates, target, 0, curr, 0);
        return results;
    }   

    void backtrack(vector<int>& candidates, int& target, int currSum, vector<int>& curr, int start) {

        if (currSum > target) return;
        if (currSum == target) {
            results.push_back(curr);
            return;
        }

        for (int i = start; i < candidates.size(); i++) {

            if (i != start && candidates[i] == candidates[i-1]) continue;

            curr.push_back(candidates[i]);
            backtrack(candidates, target, currSum + candidates[i], curr, i + 1);
            curr.pop_back();
        }

        return;
    }


};