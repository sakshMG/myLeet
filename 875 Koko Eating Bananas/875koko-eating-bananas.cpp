class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        // sort(piles.begin(), piles.end()); // sorts in ascending orde r


        // int left = *min_element(piles.begin(), piles.end());
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());

        while (left < right) {
            int mid = (left + right) / 2;

            if (feasableSpeed(piles, h, mid)) {
                right = mid;

            } else {
                left = mid + 1;
            }

        }


        return left;        
    
    }

    bool feasableSpeed(vector<int>& piles, int h, int speed) {
        int time = 0;
        
        for (int& pile: piles) {
            time += (pile / speed);

            if (pile % speed != 0) time++;


            if (time > h) return false;
        }

        return true;
    }
};

// We could sort the list 
//  
//
//
//
//
//
//
//
//
//
//
//