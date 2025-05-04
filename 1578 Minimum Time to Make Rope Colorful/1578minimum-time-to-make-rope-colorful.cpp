class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {

        int n = neededTime.size();
        int l = 0, r = 0;
        int totalTimeNeeded = 0;

        while (l < n && r < n) {

            int groupRemovalTime = 0, currMax = 0;

            while (r < n && colors[l] == colors[r]) {
                groupRemovalTime += neededTime[r];
                currMax = max(currMax, neededTime[r]);
                r++;
            }

            totalTimeNeeded += groupRemovalTime - currMax;
            l = r;
        }

        return totalTimeNeeded;
    }
};