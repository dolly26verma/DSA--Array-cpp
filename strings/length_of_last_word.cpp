/*
https://leetcode.com/problems/length-of-last-word/submissions/2210647313/

problem Statement: Given a string s consisting of words and spaces, return the length of the last word in the string.
A word is a maximal substring consisting of non-space characters only.

Input: s = "Hello World"
Output: 5
Explanation: The last word is "World" with length 5.

tc-0(n) sc-0(1)


*/
class Solution {
public:
    int lengthOfLastWord(string s) {
        int i= s.length()-1;

        while( i>=0 && s[i] == ' '){
            i--;
        }
        
        int length=0;
        while(i>=0 && s[i] != ' '){
         length++;
         i--;
        }

        return length;
    }
};