class Solution {
    vector<string> result;
public:
    vector<string> generateParenthesis(int n) {
        string curr = "";
        dfs(n, curr, 0, 0);
        return result;
    }

    void dfs(int n, string& curr, int open, int close) {

        if (curr.length() == n * 2) {
            result.push_back(curr);
            return;
        }

        if (open < n) {
            curr += '(';
            dfs(n, curr, open + 1, close);
            curr.pop_back();
        }

        if (close < open) {
            curr += ')';
            dfs(n, curr, open, close + 1);
            curr.pop_back();
        }
    }
};