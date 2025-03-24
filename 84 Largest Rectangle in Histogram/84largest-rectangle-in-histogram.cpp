class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> indexStack;
        indexStack.push(-1);
        int maxArea = 0;

        for (int i = 0; i < heights.size(); i++) {
            while (indexStack.top() != -1 && heights[i] <= heights[indexStack.top()]) {
                int height = heights[indexStack.top()];
                indexStack.pop();
                int width = i - indexStack.top() - 1;
                maxArea = max(maxArea, height * width);
            }
            indexStack.push(i);
        }

        int histogramSize = heights.size();
        while (indexStack.top() != -1) {

            int height = heights[indexStack.top()];
            indexStack.pop();
            int width = histogramSize - indexStack.top() - 1;
            maxArea = max(maxArea, height * width);
        }

        return maxArea;


    }
};