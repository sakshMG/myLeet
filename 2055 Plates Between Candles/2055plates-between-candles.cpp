class Solution {
public:
    vector<int> platesBetweenCandles(string s, vector<vector<int>>& queries) {
        vector<int> candlesPrefix(s.length(), 0);
        vector<int> leftCandle(s.length(), -1);
        vector<int> rightCandle(s.length(), -1);
        vector<int> result;

        int candles = 0;
        int candleIdx = -1;
        for (int i = 0; i < s.length(); i++) {
            
            if (s[i] == '*') candles++;
            if (s[i] == '|') candleIdx = i;
        
            leftCandle[i] = candleIdx;
            candlesPrefix[i] = candles;
            cout << leftCandle[i] << endl;
        }

        candleIdx = -1;

        for (int i = s.length() - 1; i >= 0; i--) {

            if (s[i] == '|') candleIdx = i;
            rightCandle[i] = candleIdx;
        }

        for (vector<int>& query: queries) {
            int l = rightCandle[query[0]];
            int r = leftCandle[query[1]];
            if (l == -1 || r == -1 || l >= r) {
                result.push_back(0);
                continue;
            }
            result.push_back(candlesPrefix[r] - candlesPrefix[l]);
        }

        return result;
    }
};