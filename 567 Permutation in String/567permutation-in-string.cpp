class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        
        // Char, freq
        unordered_map<char, int> s1freq;
        unordered_map<char, int> s2freq;


        for (int i = 0; i < s1.length(); i++) {
            s1freq[s1[i]]++;
        }

        int l = 0, r = 0;
        while (r < s2.size()) {

            s2freq[s2[r++]]++;

            while (r - l == s1.length()) {

                if (s1freq == s2freq) return true;

                s2freq[s2[l]]--;
                if (s2freq[s2[l]] == 0) s2freq.erase(s2[l]);
                l++;

            }

            if (r - l == s1.length() && s1freq == s2freq) return true;



        }



        return false;


    }
};