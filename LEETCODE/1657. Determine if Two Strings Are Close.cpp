Two strings are considered close if you can attain one from the other using the following operations:

Operation 1: Swap any two existing characters.
For example, abcde -> aecdb
Operation 2: Transform every occurrence of one existing character into another existing character, and do the same with the other character.
For example, aacabb -> bbcbaa (all a's turn into b's, and all b's turn into a's)
You can use the operations on either string as many times as necessary.

Given two strings, word1 and word2, return true if word1 and word2 are close, and false otherwise.

 

Example 1:

Input: word1 = "abc", word2 = "bca"
Output: true
Explanation: You can attain word2 from word1 in 2 operations.
Apply Operation 1: "abc" -> "acb"
Apply Operation 1: "acb" -> "bca"
Example 2:

Input: word1 = "a", word2 = "aa"
Output: false
Explanation: It is impossible to attain word2 from word1, or vice versa, in any number of operations.
Example 3:

Input: word1 = "cabbba", word2 = "abbccc"
Output: true
Explanation: You can attain word2 from word1 in 3 operations.
Apply Operation 1: "cabbba" -> "caabbb"
Apply Operation 2: "caabbb" -> "baaccc"
Apply Operation 2: "baaccc" -> "abbccc"
 

Constraints:

1 <= word1.length, word2.length <= 105
word1 and word2 contain only lowercase English letters.

Solution ->

class Solution {
public:
    bool closeStrings(string word1, string word2){
    //if length of both not equal then there counts mismatch return false;
    if(word1.length() != word2.length()){
        return false;
    }
    //As given all chars are small case and uniqueness for condition one matters and no of occurrences for condtition 2 matters we create vector of size 26 that stores the frequency of each char on its index as 0-25 of a-z
    vector<int> freq1(26,0);
    for(char ch: word1){
        freq1[ch - 'a']++;
    }   
    vector<int> freq2(26,0); 
    for(char ch: word2){
        freq2[ch - 'a']++;
    }    
    // Check all 26 letters: both strings must have the exact same set of characters.If a letter is missing (0) in one string and present (>0) in the other, return false.
    for (int i = 0; i < 26; i++){
    if ((freq1[i] == 0) != (freq2[i] == 0)) {
        return false;
        }
    }   

    //now sort the array and check whether same counts are present or not
    sort(freq1.begin(), freq1.end());
    sort(freq2.begin(), freq2.end());

    return (freq1 == freq2);
    }
};