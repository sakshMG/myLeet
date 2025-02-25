class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLen = 0;

        // for (int i = 0; i < s.size(); i++) {

        // }
        int l = 0;
        int r = 0;
        unordered_set<int> dict; 

        while (r < s.size()) {

            if (dict.find(s[r]) == dict.end()) {
                dict.emplace(s[r]);
                r++;

            } else {
                dict.erase(s[l]);
                l++; 

            }
            maxLen = max(maxLen, r - l); 
        }

        return maxLen;
    }
};