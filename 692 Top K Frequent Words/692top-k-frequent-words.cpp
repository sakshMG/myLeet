class Solution {
public:

    struct compare {
        bool operator()(pair<int, string>& p1, pair<int, string>& p2) {
            if (p1.first == p2.first) return p1.second > p2.second;
            return p1.first < p2.first;
        }
    };

    vector<string> topKFrequent(vector<string>& words, int k) {
        
        unordered_map<string, int> wordFreq;

        for (string word: words) {
            wordFreq[word]++;
        }

        priority_queue<pair<int, string>, vector<pair<int, string>>, compare> pq;
        for (auto keyPair: wordFreq) {
            pq.push({keyPair.second, keyPair.first});
        }

        vector<string> result;
        for (int i = 0; i < k; i++) {
            result.push_back(pq.top().second);
            pq.pop();
        }

        return result;
    }
};