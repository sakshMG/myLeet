class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {

        // unordered_set<int> keys;
        unordered_set<int> visited;
        queue<int> visitingQueue;
        visitingQueue.push(0);

        while (!visitingQueue.empty()) {
            int roomNumber = visitingQueue.front();
            visitingQueue.pop();

            if (visited.find(roomNumber) != visited.end()) continue;
            visited.insert(roomNumber);

            for (int& key: rooms[roomNumber]) {
                // if (keys.find(key) != keys.end()) continue;
                visitingQueue.push(key);
                // keys.insert(key);
            }
        }

        return visited.size() == rooms.size();
    }
};