class Solution {
    vector<string> results;

public:
    vector<string> letterCombinations(string digits) {
        
        if (digits.length() == 0) return {};
        vector<vector<char>> numToLetter = {
            {'a', 'b', 'c'},
            {'d', 'e', 'f'},
            {'g', 'h', 'i'},
            {'j', 'k', 'l'},
            {'m', 'n', 'o'},
            {'p', 'q', 'r', 's'},
            {'t', 'u', 'v'},
            {'w', 'x', 'y', 'z'}
        };
        // string temp;
        dfs(digits, numToLetter, 0, "");
        return results;
    }

    void dfs(string& digits, vector<vector<char>>& mapping, int currIdx, string currString) {

        if (currIdx >= digits.size()) {
            results.push_back(currString);
            return;
        }
        int currDigit = digits[currIdx] - '2';
        for (char& currChar : mapping[currDigit]) {
            currString += currChar;
            dfs(digits, mapping, currIdx + 1, currString);
            currString.pop_back();
        }
    }
};