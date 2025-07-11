class Solution {
public:
    int numDecodings(string s) {
        vector<int> memo(s.length(), -1);
        return dfs(s, 0, memo);
    }

    int dfs(string& s, int idx, vector<int>& memo) {

        if (idx >= s.length()) return 1;
        
        if (s[idx] == '0') return 0;

        if (memo[idx] != -1) return memo[idx];

        int doubleDigit = stoi(s.substr(idx, 2));

        if (doubleDigit >= 10 && doubleDigit <= 26) return memo[idx] = dfs(s, idx + 1, memo) + dfs(s, idx + 2, memo);

        return memo[idx] = dfs(s, idx + 1, memo);
    }
};