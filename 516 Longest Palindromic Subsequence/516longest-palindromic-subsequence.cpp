class Solution {

public:
    int longestPalindromeSubseq(string s) {
        // vector<vector<int>> longest(s.size(), vector<int>(s.size()));
        // return solve(0, s.size() - 1, s, longest); 
        return tab(s);
    }

    int tab(string& s) {
        vector<vector<int>> longest(s.size(), vector<int>(s.size()));

        for (int i = 0; i < s.size(); i++) longest[i][i] = 1;

        for (int len = 2; len <= s.size(); len++) {
            for (int start = 0; start <= s.size() - len; start++) {
                int end = start + len - 1;

                if (s[start] == s[end]) longest[start][end] = 2 + longest[start + 1][end - 1];
                else longest[start][end] = max(longest[start + 1][end], longest[start][end - 1]);
            }
        }

        return longest[0][s.size() - 1];
    }

    int solve(int start, int end, string& s, vector<vector<int>>& longest) {

        if (longest[start][end] != 0) return longest[start][end];

        if (start == end) return 1;
        if (start > end) return 0;

        if (s[start] == s[end]) {
            longest[start][end] = 2 + solve(start + 1, end - 1, s, longest);
            return longest[start][end];
        } 

        longest[start][end] = max(solve(start + 1, end, s, longest), solve(start, end - 1, s, longest));
        return longest[start][end];
    }

};