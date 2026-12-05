/*
Problem: Remove Element

Approach:
Two Pointers / In-place Overwrite

Time Complexity: O(n)
Space Complexity: O(1)
*/

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int id = 0;

        for(int i=0; i<nums.size(); i++) {
            // if a number is not zero, we swap it with the number at the id pointer and increment the id pointer
            if(nums[i]!=0) {
                swap(nums[i], nums[id]);
                id++;
            }
        }
        
    }
};
