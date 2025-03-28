class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> maxStones(stones.begin(), stones.end());

        while (maxStones.size() > 1) {
            int stone1 = maxStones.top();
            maxStones.pop();
            int stone2 = maxStones.top();
            maxStones.pop();

            if (abs(stone1 - stone2)) {
                maxStones.push(abs(stone1 - stone2));
            } 
        }

        return maxStones.size() ? maxStones.top() : 0;
    }
};