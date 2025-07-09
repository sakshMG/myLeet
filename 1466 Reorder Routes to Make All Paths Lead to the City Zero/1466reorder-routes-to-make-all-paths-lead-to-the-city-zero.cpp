class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<pair<int,int>>> adjList(n);

        for (auto& connection: connections) {
            adjList[connection[0]].push_back({connection[1], 1});
            adjList[connection[1]].push_back({connection[0], 0});
        }
        vector<bool> visited(n);
        return dfs(visited, 0, adjList);

    }

    int dfs(vector<bool>& visited, int currNode, vector<vector<pair<int,int>>>& adjList) {

        if (visited[currNode]) return 0;
        visited[currNode] = true;

        int flips = 0;

        for (auto& neighbours: adjList[currNode]) {

            if (visited[neighbours.first]) continue;
            flips += dfs(visited, neighbours.first, adjList) + neighbours.second;
        }

        return flips;

    }
};