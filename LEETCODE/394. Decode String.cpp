Given an encoded string, return its decoded string.

The encoding rule is: k[encoded_string], where the encoded_string inside the square brackets is being repeated exactly k times. Note that k is guaranteed to be a positive integer.

You may assume that the input string is always valid; there are no extra white spaces, square brackets are well-formed, etc. Furthermore, you may assume that the original data does not contain any digits and that digits are only for those repeat numbers, k. For example, there will not be input like 3a or 2[4].

The test cases are generated so that the length of the output will never exceed 105.

 

Example 1:

Input: s = "3[a]2[bc]"
Output: "aaabcbc"
Example 2:

Input: s = "3[a2[c]]"
Output: "accaccacc"
Example 3:

Input: s = "2[abc]3[cd]ef"
Output: "abcabccdcdcdef"
 

Constraints:

1 <= s.length <= 30
s consists of lowercase English letters, digits, and square brackets '[]'.
s is guaranteed to be a valid input.
All the integers in s are in the range [1, 300].

Solution -->

class Solution {
public:
    string decodeString(string s){
    //From the given conditions we need to add n times string when ] this closing square bracket found at that time we will go back and collect character string within this [] and then there is compulsory digits that shows how many times this string will be added then we will add the string that much times on to the stack by each char for this purpose we will use stack and on closing brace we will pop elements
    stack<char> stk;
    //Traverse the string s and do the above operations
    for(char ch : s){
        if(ch != ']'){
            stk.push(ch);
        }
        else{
            //now pop the elements until we will get opening brace [ and store chars
            string inner_string = "";
            while(stk.top() != '['){
                inner_string += stk.top();
                stk.pop();   
            }
            //now pop the bracket [ and create the number string for digits
            stk.pop();
            //now make string for the number
            string numStr = "";
            while(!stk.empty() && isdigit(stk.top())){
                numStr += stk.top();
                stk.pop();
            }
            //now we know the number and string so fist reverse to get the original order then make the sequence of chars and push it on to the stack this will also handle the internal brackets situation
            reverse(inner_string.begin(), inner_string.end());
            reverse(numStr.begin(), numStr.end());
            //Conversion of string to number using stoi
            int k = stoi(numStr);
            //now push the complete string k times on the stack
            for(int i = 0; i < k; i++){
                //pushing each char of string
                for(char ch: inner_string){
                    stk.push(ch);
                }
            }
        }
    }
    //now whatever is remaining is stack is our answer as brackets and numbers are popped we only have resultant characters
    string answer(stk.size(), '/0');
    for(int i = stk.size()-1; i >= 0; i--){
        answer[i] = stk.top();
        stk.pop();
    } 
    return answer;
    }
};