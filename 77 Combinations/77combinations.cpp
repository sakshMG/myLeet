class Solution {

    vector<vector<int>> result;

public:
    vector<vector<int>> combine(int n, int k) {
        vector<int> curr;
        backtrack(1, n, k, curr);
        return result;
    }

    void backtrack(int currNum, int& maxNum, int& maxSize, vector<int>& curr) {

        if (curr.size() == maxSize) {
            result.push_back(curr);
            return;
        }

        for (int i = currNum; i <= maxNum; i++) {
            curr.push_back(i);
            backtrack(i + 1, maxNum, maxSize, curr);
            curr.pop_back();
        }
        
    }
};