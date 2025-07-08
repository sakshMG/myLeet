class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
        int placement = 1;

        for (int idx = 1; idx < nums.size(); idx++) {

            if (nums[idx - 1] != nums[idx]) {
                nums[placement] = nums[idx];
                placement++;
            }

        }

        return placement;


    }
};

// Iterate through nums and store each value in a set 
// Go through the ordered set and write into nums the value and then return the size of the set 

// 2 pointers 
// 1 pointer can iterate through the array
// the other point will place a unique number 

// start from index 1 and see if that value is the same or different from the first value 
// 