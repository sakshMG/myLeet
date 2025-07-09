class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        // Node Start : List [ {Node Dest, Weight} ]
        vector<vector<pair<int,int>>> adjList(n + 1);

        for (vector<int>& time: times) {
            adjList[time[0]].push_back({time[1], time[2]});
        }

        vector<int> distMap(n + 1, INT_MAX); 
        distMap[k] = 0;

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

        pq.push({0, k});

        while (!pq.empty()) {

            auto [currWeight, node] = pq.top();
            pq.pop();

            for (auto& [connectingNode, weight] : adjList[node]) {
                int totalW = currWeight + weight;
                if (distMap[connectingNode] > totalW) {
                    distMap[connectingNode] = totalW;
                    pq.push({totalW, connectingNode});
                }
            }
        }


        int res = 0;

        for (int i = 1; i < distMap.size(); i++) {
            if (distMap[i] == INT_MAX) return -1;
            res = max(res, distMap[i]);
        }

        return res;



        
    }
};