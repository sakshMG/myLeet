class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        
        unordered_set<string> wordsList(wordList.begin(), wordList.end());
        queue<string> ladderQ;
        unordered_map<string, int> stringDepth;

        ladderQ.push(beginWord);
        stringDepth[beginWord] = 1;

        while (!ladderQ.empty()) {
            string current = ladderQ.front();
            ladderQ.pop(); 
            wordsList.erase(current);


            if (current == endWord) return stringDepth[endWord];

            for (int i = 0; i < current.size(); i++) {

                string temp = current;
                for (char c = 'a'; c <= 'z'; c++) {
                    temp[i] = c;

                    if (wordsList.find(temp) != wordsList.end() && !stringDepth[temp]) {
                        stringDepth[temp] = stringDepth[current] + 1;
                        ladderQ.push(temp);
                        wordsList.erase(temp);
                    }

                }
                temp = current;
            }
        
        }
        return 0;
    }
};