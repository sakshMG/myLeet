class Solution {



public:

    
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {

        if (intervals.size() == 0) return 0;

        auto intervalSort = [](vector<int>& a, vector<int>& b){
            return a[1] < b[1];
        };
        sort(intervals.begin(), intervals.end(), intervalSort);    
        vector<int> previous = intervals[0];
        int remove = 0;

        for (int i = 1; i < intervals.size(); i++) {
            if (intervals[i][0] < previous[1]) {
                remove++; 
            } else {
                previous = intervals[i];
            }
        }
        

        return remove;
    }
};