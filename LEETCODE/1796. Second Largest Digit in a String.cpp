Given an alphanumeric string s, return the second largest numerical digit that appears in s, or -1 if it does not exist.

An alphanumeric string is a string consisting of lowercase English letters and digits.

Example 1:

Input: s = "dfa12321afd"
Output: 2
Explanation: The digits that appear in s are [1, 2, 3]. The second largest digit is 2.
Example 2:

Input: s = "abc1111"
Output: -1
Explanation: The digits that appear in s are [1]. There is no second largest digit. 
 

Constraints:

1 <= s.length <= 500
s consists of only lowercase English letters and digits.

Solution ->

class Solution {
public:
    int secondHighest(string s) {
        //variable to store the largest and 2nd largest digit
        int highest = -1;
        int secondHighest = -1;
        //traverse and update 
        for (char ch : s) {
            if (isdigit(ch)) {
                //as character digit is ASCII so we substract '0' is 48 in ASCII which makes each character as correct digit correct 
                int digit = ch - '0';
                if (digit > highest) {
                    secondHighest = highest;
                    highest = digit;
                }//now check whether it is greater than 2nd highest but less than highest 
                else if (digit > secondHighest && digit < highest) {
                    secondHighest = digit;
                }
            }
        }
        return secondHighest;
    }
};
