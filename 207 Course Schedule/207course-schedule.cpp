class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adjList;
        unordered_set<int> visited;

        for (vector<int>& preReq: prerequisites) {
            adjList[preReq[0]].push_back(preReq[1]);
        }

        for (int i = 0; i < numCourses; i++) {
            if (!dfs(adjList, visited, i)) return false;
        }
        
        return true;

    }

    bool dfs(unordered_map<int, vector<int>>& adjList, unordered_set<int>& visited, int currCourse) {
        
        // have we visited this before 
        if (visited.find(currCourse) != visited.end()) return false;
        if (adjList[currCourse].empty()) return true;
        // is this an ending course? 

        visited.insert(currCourse);

        while (!adjList[currCourse].empty()) {
            if (!dfs(adjList, visited, adjList[currCourse].back())) return false;
            adjList[currCourse].pop_back();

        }

        visited.erase(currCourse);

        return true;
    }

    // So every course will ahve either a prereq
    // or it exists on its own 

    // 0 -> 1 -> 2
    //             \ ___ 4
    //             /
    // 5          3
};