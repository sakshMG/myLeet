class Solution {
public:
    string longestPalindrome(string s) {
        int middle = 0; 
        int longest = 0;
        int starting; 
        // to store the starting index 

        while (middle < s.length()) {
            
            // left = 1, right == 2
            // left = 0, right == 3

            // for even palindromes 
            int left = middle;
            int right = middle + 1;

            while (left >= 0 && right < s.length() && s[left] == s[right]) {
                
                if (right - left + 1 > longest) {
                    longest = right - left + 1;
                    starting = left;
                }

                left--;
                right++;
            }

            left = middle;
            right = middle;
            while (left >= 0 && right < s.length() && s[left] == s[right]) {
                
                if (right - left + 1 > longest) {
                    longest = right - left + 1;
                    starting = left;
                }

                left--;
                right++;
            }

            middle++;
        }

        string result = s.substr(starting, longest);

        return result;
    }
};