class Solution {
public:
    int longestPalindrome(string s) {
        
        if (s.size() == 1) return 1;


        int value = 0;
        bool odd = false;
        unordered_map<char, int> m; 

        for (int i = 0; i < s.size(); i++) {
            m[s[i]]++; 
        }

        for (int i = 0; i < m.size(); i++) {
            if (m[i] % 2 == 1) {
                odd = true;
            }

            value += (m[i]/2) * 2;
        }

        value = odd ? (value + 1) : value;
        return value;


    }
};