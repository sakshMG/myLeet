class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        vector<int> dp(366);
        unordered_set<int> travelDays(days.begin(), days.end());


        for (int day = 1; day <= 365; day++) {

            if (travelDays.find(day) != travelDays.end()) {
                // This is a travel day

                //for pass 1
                int pass1 = dp[day - 1] + costs[0];

                int pass2 = dp[max(0, day - 7)] + costs[1];
                int pass3 = dp[max(0, day - 30)] + costs[2];

                dp[day] = min({pass1, pass2, pass3});

            } else {
                // This is not a travel day 

                dp[day] = dp[day - 1];
            }
        }

        return dp[365];
    }
};