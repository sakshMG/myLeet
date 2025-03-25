class Solution {
public:
    int myAtoi(string s) {
        
        bool positive = true;
        long result = 0;
        int stringSize = s.length();
        int index = 0;

        while (s[index] == ' ') {
            index++;
        }

        if (s[index] == '+') {
            index++;
        } else if (s[index] == '-') {
            index++;
            positive = false;
        }

   

        while (s[index] >= '0' && s[index] <= '9') {
            result = result * 10 + (s[index] - '0');

            if (result > INT_MAX) {
                if (positive) return INT_MAX;
                return INT_MIN;
            }

            index++;
        }

        result = positive ? result : result * -1;
        return result; 
    }
};