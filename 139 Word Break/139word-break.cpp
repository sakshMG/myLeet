class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        
        int stringSize = s.length();
        vector<bool> dp(s.length() + 1, false);

        dp[0] = true;

        for (int i = 0; i < stringSize; i++) {

            if (dp[i]) {

                for (string& word: wordDict) {
                    if (s.substr(i, word.length()) == word) {
                        dp[i + word.length()] = true;
                    }
                }

            }

        }

        return dp[stringSize];


    }
};