class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int right = 0;
        int left = 1;
        
        for (int& weight: weights) {
            right += weight;
            left = max(left, weight);
        } 

        while (left < right) {
            int mid = (left + right) / 2;

            if (feasableCapacity(mid, days, weights)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        return left;
    }

    bool feasableCapacity(int capacity, int days, vector<int>& weights) {

        int day = 1;
        int total = 0;

        for (int& weight: weights) {
            total += weight;

            if (total > capacity) {
                total = weight;
                day++;
                if (day > days) return false;
            }


        }

        return true;
    }
};