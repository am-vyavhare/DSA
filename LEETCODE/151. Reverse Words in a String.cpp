class Solution {
public:
    string reverseWords(string s){
        //storing the right end index of word
        int wordendindex = -1;
        //string to store the result and allocating it memory with reserve not increases length as no char in it just capacity
        string result = "";
        result.reserve(s.length()); 
        //loop from end of string to start find each word indexes and add in result
        for(int i = s.length()-1 ; i >= 0 ; i--){
            char ch = s[i];
            //if character then store right end and if previous word added then add space
            if(ch != ' '){
                if(wordendindex == -1){
                    wordendindex = i;
                    if(result.length()!=0){
                        result+=' ';
                    }
                }
            }
            //if space found then check whether we have previously identified word end if yes then add it and reset wordendindex to -1
            else{
                if(wordendindex != -1){
                result.append(s, i+1 , wordendindex - i);
                wordendindex = -1;
                }
            }
        }
        //at the end if any word remaining to add since loop doesn't find any space then add it
        if(wordendindex != -1){
            result.append(s, 0, wordendindex+1);
        }
        return result;
    }
};