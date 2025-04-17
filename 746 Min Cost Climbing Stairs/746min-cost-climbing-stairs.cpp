class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int steps = cost.size();
        for (int i = 2; i < cost.size(); i++) {
            cost[i] = min(cost[i - 1], cost[i - 2]) + cost[i];
        }
        return min(cost[steps - 1], cost[steps - 2]);
    }
};