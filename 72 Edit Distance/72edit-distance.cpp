class Solution {
public:
    int minDistance(string word1, string word2) {
        vector<vector<int>> dp(word1.size(), vector<int>(word2.size(), -1));
        return distance(word1, word2, 0, 0, dp);
    }

    int distance(string& word1, string& word2, int len1, int len2, vector<vector<int>>& dp) {
        
        if (len1 == word1.size()) return word2.size() - len2;
        if (len2 == word2.size()) return word1.size() - len1;
        if (dp[len1][len2] != -1) return dp[len1][len2];

        if (word1[len1] == word2[len2]) {

            return dp[len1][len2] = distance(word1, word2, len1 + 1, len2 + 1, dp);

        } else {

            return dp[len1][len2] = 1 + min(distance(word1, word2, len1 + 1, len2, dp), min(distance(word1, word2, len1, len2 + 1, dp), distance(word1, word2, len1 + 1, len2 + 1, dp)));

        }



    }
};