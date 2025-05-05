class Solution {
public:
    vector<int> goodDaysToRobBank(vector<int>& security, int time) {
        
        int n = security.size();

        if (n < time) return {};
        
        vector<int> result;
        vector<int> before(n);
        vector<int> after(n);

        int curr = 0;

        for (int i = 1; i < security.size(); i++) {
            if (security[i] <= security[i - 1]) {
                curr++;
                before[i] = curr;
            } else {
                curr = 0;
                before[i] = curr;
            }
        }
        
        curr = 0;
        for (int i = security.size() - 2; i >= 0; i--) {
            if (security[i] <= security[i + 1]) {
                curr++;
                after[i] = curr;
            } else {
                curr = 0;
                after[i] = curr;
            }
        }


        for (int i = 0; i < security.size(); i++) {
            if (before[i] - time >= 0 && after[i] - time >= 0) result.push_back(i);
        }

        return result;
    }
};