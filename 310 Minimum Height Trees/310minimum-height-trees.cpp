class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        
        if (n == 1) return {0};

        vector<vector<int>> adjList(n); 
        vector<int> adjCount(n, 0); 

        for (vector<int>& edge : edges) {
            adjList[edge[0]].push_back(edge[1]);
            adjList[edge[1]].push_back(edge[0]);
            adjCount[edge[0]]++;
            adjCount[edge[1]]++;
        }

        deque<int> levelOrderQueue;
        for (int count = 0; count < adjCount.size(); count++) {
            if (adjCount[count] == 1) levelOrderQueue.push_back(count);
        }

        while (!levelOrderQueue.empty()) {

            if (n <= 2) {
                vector<int> result; 
                while (n != 0) {
                    result.push_back(levelOrderQueue.front());
                    levelOrderQueue.pop_front();
                    n--;
                }
                return result;
            }

            int levelSize = levelOrderQueue.size();

            for (int nodes = 0; nodes < levelSize; nodes++) {
                int currLeaf = levelOrderQueue.front();
                levelOrderQueue.pop_front();
                n--;

                for (int edge : adjList[currLeaf]) {
                    adjCount[edge]--;
                    if (adjCount[edge] == 1) levelOrderQueue.push_back(edge);
                }
            }
        }



        
        return {};

    }
};