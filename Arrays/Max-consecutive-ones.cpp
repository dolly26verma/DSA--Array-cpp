/* 

https://leetcode.com/problems/max-consecutive-ones/description/

Problem Statement
Given a binary array `nums`, return the maximum number of consecutive `1`'s in the array.

Example 1:

Input: nums = [1,1,0,1,1,1]
Output: 3
Explanation: The first two digits or the last three digits are consecutive 1s. The maximum number of consecutive 1s is 3.
Example 2:

Input: nums = [1,0,1,1,0,1]
Output: 2

*/

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {

        int ones = 0;
        int maxOnes = 0;

        for(int n: nums) {
            if(n == 1) {
                ones++;
            } else {
                maxOnes = max(maxOnes, ones);
                ones = 0;
            }
        }
        maxOnes = max(maxOnes, ones);
        return maxOnes;
        
    }
};