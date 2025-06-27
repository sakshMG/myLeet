class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        
        vector<int> result;
        // if (p.length() > s.length()) return result;

        // int windowSize = p.size();
        int l = 0, r = 0;
        unordered_map<char, int> pFreq;
        unordered_map<char, int> sFreq;

        for (char& c : p) {
            pFreq[c]++;
        }

        while (r < s.length()) {

            sFreq[s[r++]]++;

            if (r - l == p.size()) {

                if (pFreq == sFreq) result.push_back(l);

                if (--sFreq[s[l]] == 0) sFreq.erase(s[l]);
                l++;

            }

        }

        return result;


    }
};