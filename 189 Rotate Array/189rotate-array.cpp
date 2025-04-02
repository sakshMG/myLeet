class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        if (k == 0) return;

        k %= nums.size();
        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin() + k);
        reverse(nums.begin() + k, nums.end());
    }
};

/*
    0 1 2 3 4 5 6 

    1 2 3 4 5 6 7

    5 6 7 1 2 3 4



*/