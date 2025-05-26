class Solution {
public:
    string reverseWords(string s) {
        string result = "";

        for (int i = s.length() - 1 ; i >= 0; i--) {

            string currWord = "";
            while (i >= 0 && s[i] != ' ') {
                currWord += s[i];
                i--;
            }
            
            if (currWord.length() > 0) {
                reverse(currWord.begin(), currWord.end());
                result += currWord + ' ';
            } 
        }
        if (result.length() > 1) result.pop_back();
        return result;
    }
};