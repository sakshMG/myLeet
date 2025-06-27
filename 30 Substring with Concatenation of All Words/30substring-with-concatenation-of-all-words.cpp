class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        
        unordered_map<string, int> wordFreq; 
        vector<int> result;
        int maxWindow = words[0].length() * words.size();

        if (s.length() < maxWindow) return result;
        
        for (string& word: words) {
            wordFreq[word]++;
        }


        for (int i = 0; i < s.length() - maxWindow + 1; i++) {
            if (findString(wordFreq, s.substr(i, maxWindow), words[0].length())) result.push_back(i);
        }

        return result;
    }

    bool findString(unordered_map<string, int> wordFreq, string s, int wordLen) {

        for (int i = 0; i < s.length(); i += wordLen) {

            string word = s.substr(i, wordLen);

            if (wordFreq.find(word) != wordFreq.end() && --wordFreq[word] >= 0) {
                // wordFreq[word]--;

            } else {
                return false;
            }
        }

        return true;
    }


};