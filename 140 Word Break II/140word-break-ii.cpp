class Solution {
    vector<string> result;

public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        vector<string> current;
        dfs(s, wordDict, current);
        return result;
    }

    void dfs(string s, vector<string>& wordDict, vector<string>& current) {

        if (s.length() == 0) {
            string resultString = "";

            for (auto& word: current) {
                resultString += word + ' ';
            }
            result.push_back(resultString.substr(0, resultString.size() - 1));
            return;
        }

        for (auto& word: wordDict) {
            if (word.length() > s.length()) continue;

            if (s.substr(0, word.length()) == word) {
                current.push_back(word);
                dfs(s.substr(word.length(), s.length() - word.length()), wordDict, current);
                current.pop_back();
            }
        }
        return;

    }
};