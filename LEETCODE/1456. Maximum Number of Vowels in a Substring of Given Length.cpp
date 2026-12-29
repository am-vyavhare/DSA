Given a string s and an integer k, return the maximum number of vowel letters in any substring of s with length k.
Vowel letters in English are 'a', 'e', 'i', 'o', and 'u'.

Example 1:

Input: s = "abciiidef", k = 3
Output: 3
Explanation: The substring "iii" contains 3 vowel letters.
Example 2:

Input: s = "aeiou", k = 2
Output: 2
Explanation: Any substring of length 2 contains 2 vowels.
Example 3:

Input: s = "leetcode", k = 3
Output: 2
Explanation: "lee", "eet" and "ode" contain 2 vowels.
 

Constraints:

1 <= s.length <= 105
s consists of lowercase English letters.
1 <= k <= s.length

Solution ->

class Solution {
public:
    //function to check the character is vowel or not of the string
    bool isVowel(char ch){
        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' ||ch == 'u'){
            return true;
        }
        return false;
    }
    int maxVowels(string s, int k) {
        int size = s.length();
        int vowel_count = 0;
        //calculate the vowels in first k size window
        for(int i = 0; i < k; i++){
            if(isVowel(s[i])){
                vowel_count++;
            }
        }
        //move substring range window using i of loop as right end and store current substring vowel count and update max when required       
        int maxCount = vowel_count;
        for(int i = k; i < size; i++){
            //new count is updated if entering char in window is vowel then +1 and leaving char is vowel then -1 
            vowel_count = vowel_count + isVowel(s[i]) - isVowel(s[i-k]);
            if(vowel_count > maxCount){
                maxCount = vowel_count;
            }
            //if maxcount and k is equal means we found substring with all vowel so further check required as max can't be greater than k with k window size
            if (maxCount == k) 
                return k;
        }
        return maxCount;
    }
};