class Solution {
public:
    int countSubstrings(string s) {
        
        int l, r;
        int counter = 0; 
        int n = s.length();
        
        for (int i = 0; i < n; i++) {
            l = i, r = i;

            while (l >= 0 && r < n && s[l] == s[r]) {
                l--;
                r++;
                counter++;
            }

            l = i, r = i + 1;
            while (l >= 0 && r < n && s[l] == s[r]) {
                l--;
                r++;
                counter++;
            }
        }

        return counter;


    }
};