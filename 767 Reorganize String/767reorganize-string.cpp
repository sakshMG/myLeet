class Solution {
public:
    string reorganizeString(string s) {
        int freq[26];

        for (char& c: s) {
            freq[c - 'a']++;
        }

        priority_queue<pair<int, char>> pq;

        for (int i = 0; i < 26; i++) {
            if (freq[i]) pq.push({freq[i], 'a' + i});
        }

        string result;

        while (pq.size() >= 2) {
            pair<int, char> first = pq.top(); pq.pop();
            pair<int, char> second = pq.top(); pq.pop();

            result += first.second;
            result += second.second;
 
            first.first--;
            second.first--;

            if (first.first > 0) pq.push(first);
            if (second.first > 0) pq.push(second);
        }

        if (!pq.empty()) {
            pair<int, char> remaining = pq.top();
            if (remaining.first > 1) return "";
            result += remaining.second;
        }

        return result;
    }
};