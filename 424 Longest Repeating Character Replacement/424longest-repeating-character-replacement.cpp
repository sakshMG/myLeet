class Solution {
public:
    int characterReplacement(string s, int k) {
        // unordered_map<char, int> cFreq;
        int result = 0;

        int l = 0, r = 0, changes = 0;

        while (r < s.length()) {
            
            if (s[r] != s[l]) changes++;

            if (changes > k) {
                char curr = s[l];
                while (curr == s[l]) l++;
                l = r;
                changes = 0;
            }

            r++; 
            result = max(result, r - l);
                
        
        }   
        return result;
    }
};