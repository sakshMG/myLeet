class Solution {
public:
    int maxArea(vector<int>& height) {
        int mostWater = 0;

        int l = 0, r = height.size() - 1;
        int lMax = 0, rMax = 0;

        while (l < r) {

            lMax = max(lMax, height[l]);
            rMax = max(rMax, height[r]);

            int total = 0;
            if (lMax < rMax) {
                total = lMax * (r - l); 
                l++;

            } else {
                total = rMax * (r - l); 
                r--;
            }

            mostWater = max(total, mostWater);
        }


        return mostWater;
    }
};

// We need to find 2 values that will maximise the water. 
// we can iterate between the two ends of the water heights 
// we can calculate it and interate towards one another 