class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = height.size() - 1;
        int maxLeft = height[l];
        int maxRight = height[r];
        int water = 0;
        // We iterate throgh the left and right 
        

        while (l < r) {

            maxRight = max(height[r], maxRight);
            maxLeft = max(height[l], maxLeft);

            if (maxLeft <= maxRight) {
                water += maxLeft - height[l];
                l++;
            } else {
                water += maxRight - height[r];
                r--;
            }

        }

        return water;
    }
};