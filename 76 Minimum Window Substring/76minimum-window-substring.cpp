class Solution {
public:
    string minWindow(string s, string t) {
        
        if (t.length() > s.length()) return "";

        unordered_map<char, int> tfreq;
        unordered_map<char, int> sfreq;

        for (char& c: t) {
            tfreq[c]++;
        }

        int have = 0;
        int need = tfreq.size();
        int l = 0, r = 0;
        int minSize = INT_MAX;
        pair<int, int> result;


        while (l < s.length() && r < s.length()) {

            sfreq[s[r]]++;
            if (tfreq.count(s[r]) && sfreq[s[r]] == tfreq[s[r]]) have++;

            while (have == need) {
                
                if (r - l + 1 < minSize) {
                    result = {l , r};
                    minSize = r - l + 1;
                } 
                sfreq[s[l]]--;

                if (tfreq.count(s[l]) && sfreq[s[l]] < tfreq[s[l]]) have--;

                l++;
            }
        
            r++;
        }


        return minSize == INT_MAX ? "" : s.substr(result.first, result.second - result.first + 1);




    }
};