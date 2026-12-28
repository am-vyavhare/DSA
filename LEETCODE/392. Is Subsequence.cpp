class Solution {
public:
    bool isSubsequence(string s, string t){
        //empty string is always subsequence of another string
        if (s.empty()) return true;
        //variable to keep track of next index character to search in target string
        int searchindex = 0;
        for (int i = 0; i < t.length(); i++) {
            if (s[searchindex] == t[i]){
                searchindex++;
                //if search index reach length means all char found subsequence found return true
                if (searchindex == s.length()){
                    return true;
                }
            }
        }
        return false;
    }
};
