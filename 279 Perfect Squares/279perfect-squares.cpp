class Solution {
public:
    int numSquares(int n) {
        vector<int> result(n + 1, n);

        result[0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j < n; j++) {

                if (j * j > i) break;

                result[i] = min(result[i], 1 + result[i - (j * j)]);
            }
        }

        return result[n];

    }
};