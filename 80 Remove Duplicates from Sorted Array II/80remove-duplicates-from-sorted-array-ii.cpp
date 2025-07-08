class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
        int placement = 1;
        int counter = 0;

        for (int idx = 1; idx < nums.size(); idx++) {

            // If the current element is different
            if (nums[idx - 1] != nums[idx]) {
                counter = 0;
                nums[placement] = nums[idx];
                placement++;
                
            } else {

                // The current element is the same 

                counter++;

                if (counter < 2) {
                    nums[placement] = nums[idx];
                    placement++;


                } 

            }

        }

        return placement;


    }
};