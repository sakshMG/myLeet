class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        vector<int> result;

        // Iterate through the array and find the frequency of each number 
        // we can then store this value and put it in a priority queue 
        // we then extract the top k elements from the pq and put them in the 
        
        unordered_map<int, int> numFreq;
        priority_queue<pair<int,int>> pq;

        for (int& num: nums) {
            numFreq[num]++;
        }

        for (auto& pair: numFreq) {
            pq.push({pair.second, pair.first});
        }

        while (k--) {
            pair<int,int> curr = pq.top();
            pq.pop();
            result.push_back(curr.second);
        }



        

        
        return result;
    }
};