class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string, vector<string>> combinations;


        for (string& word : strs) {
            vector<int> charFreq(26);

            for (char& c : word) {
                charFreq[c - 'a']++;
            }

            string key = "#";

            for (int& num : charFreq) {
                key += to_string(num) + "#";
            }

            combinations[key].push_back(word);
        }

        for (auto& lists: combinations) {
            result.push_back(lists.second);
        }

        return result;
    }
};