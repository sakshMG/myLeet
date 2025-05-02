class Solution {

    vector<string> result;
public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> curr;
        backtracking(s, curr, 0); 
        return result;          
    }

    void backtracking(string s, vector<string>& curr, int count) {

        if (count > 4) return;

        if (s.empty() && count == 4) {
            string valid;
            for (auto& ip: curr) {
                valid += ip + '.';
            }
            valid.pop_back();

            result.push_back(valid);
            return;
        }
        int n = min(3, (int)s.length());

        for (int i = 0; i < n; i++) {
            int number = stoi(s.substr(0, i + 1));
            curr.push_back(s.substr(0, i + 1));
            if (number >= 0 && number <= 255) backtracking(s.substr(i + 1, s.length() - (i + 1)), curr, count + 1);
            curr.pop_back();

            if (s[0] == '0') return;
        }

    }
};