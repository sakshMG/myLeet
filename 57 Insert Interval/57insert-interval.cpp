class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> results; 
        int n = intervals.size();
        int i = 0;

        // Go through all the previous intervals 
        while (i < n && intervals[i][1] < newInterval[0]) {
            results.push_back(intervals[i]);
            i++;
        }
        
        // Merge all existing intervals that new interval intersects with 
        while (i < n && newInterval[1] >= intervals[i][0]) {
            newInterval[0] = min(newInterval[0], intervals[i][0]);
            newInterval[1] = max(newInterval[1], intervals[i][1]);
            i++;
        }

        results.push_back(newInterval);

        // Add all the intervals after the new interval has been added 
        while (i < n) {
            results.push_back(intervals[i]);
            i++;
        }

        return results;
    }
};

// iterate through intervals until we are sure that its past the last interval 

// 3 stages
    // all intervals before
    // all intervals during 
    // all intervals after 

