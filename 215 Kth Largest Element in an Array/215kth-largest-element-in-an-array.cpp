class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> pq1(nums.begin(), nums.begin() + k);

        for (int i = k; i < nums.size(); i++) {
            if (nums[i] > pq1.top()) {
                pq1.pop();
                pq1.push(nums[i]);
            }
        }

        return pq1.top();

    }
};