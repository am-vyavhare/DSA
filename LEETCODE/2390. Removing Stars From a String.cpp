You are given a string s, which contains stars *.

In one operation, you can:

Choose a star in s.
Remove the closest non-star character to its left, as well as remove the star itself.
Return the string after all stars have been removed.

Note:

The input will be generated such that the operation is always possible.
It can be shown that the resulting string will always be unique.
 

Example 1:

Input: s = "leet**cod*e"
Output: "lecoe"
Explanation: Performing the removals from left to right:
- The closest character to the 1st star is 't' in "leet**cod*e". s becomes "lee*cod*e".
- The closest character to the 2nd star is 'e' in "lee*cod*e". s becomes "lecod*e".
- The closest character to the 3rd star is 'd' in "lecod*e". s becomes "lecoe".
There are no more stars, so we return "lecoe".
Example 2:

Input: s = "erase*****"
Output: ""
Explanation: The entire string is removed, so we return an empty string.
 

Constraints:

1 <= s.length <= 105
s consists of lowercase English letters and stars *.
The operation above can be performed on s.

Solution - 
class Solution {
public:
    string removeStars(string s){
    //As we need to work on the area where * is present so we will use stack to store the string chars and if * found then we pop top then * and do the same for each star which gives us only chars that are not direct left neighbours of start
    stack<char> characters;
    //traverse the string and add characters and if * found then pop
    for(char ch: s){
        if(ch == '*'){
            if(!characters.empty())
                characters.pop();
        }
        else
            characters.push(ch);
    }
    //now make answer string from stack
    int stack_size = characters.size();
    string answer(stack_size, '\0');
    for(int i = stack_size - 1; i >= 0; i--){
        answer[i] = characters.top();
        characters.pop();
    }
    return answer;
    }
};

//Using string as a stack simple method
// class Solution {
// public:
//     string removeStars(string s) {
//         // Use the answer string itself as a stack (push_back / pop_back)
//         string answer;
//         for (char ch : s) {
//             if (ch == '*') {
//                 if (!answer.empty()) {
//                     answer.pop_back();
//                 }
//             } else {
//                 answer.push_back(ch);
//             }
//         }
//         return answer;
//     }
// };
