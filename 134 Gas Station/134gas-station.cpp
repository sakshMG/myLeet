class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        
        int minimumIndex = 0;
        int lowPoint = gas[0] - cost[0];
        int delta = 0;

        for (int i = 0; i < gas.size(); i++) {
            delta += gas[i] - cost[i];

            if (delta < lowPoint) {
                lowPoint = delta;
                minimumIndex = i;
            }
        }   

        return delta >= 0 ? (minimumIndex + 1) % gas.size() : -1;
    }
};