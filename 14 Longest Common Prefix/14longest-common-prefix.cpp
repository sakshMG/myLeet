class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        if (strs.size() == 1) return strs[0]; 

        string result = ""; 
        int i = 0;

        while (true) {
            if (i >= strs[0].size()) return result; 
            char current = strs[0][i];

            for (int j = 1; j < strs.size(); j++) {
                if (i > strs[j].size() || strs[j][i] != current) {
                    return result; 
                }
            }

            result += current;
            i++;
        }

        return result; 
    }
};