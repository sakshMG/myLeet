class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> result(n);
        result.push_back(0);
        if (n == 0) return result;

        for (int i = 1; i <= n; i++) {
            if (i % 2 == 0) {
                result[i] = result[i / 2];
            } else {
                result[i] = result[i - 1] + 1;
            }
        }
        return result;
    }
};