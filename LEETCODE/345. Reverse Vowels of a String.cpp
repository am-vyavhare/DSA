class Solution {
private:
    //check whether it is vowel or not
    bool isVowel(char c) {
        c = tolower(static_cast<unsigned char>(c));
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

public:
    string reverseVowels(string s) {
        //create 2 pointers from start and end
        int start = 0;
        int end = s.length() - 1;
        //traverse until they meet each other
        while (start < end) {
            //if not vowel move start same for end and if both are false means both are vowel then swap
            if (!isVowel(s[start])) {
                start++;
            } else if (!isVowel(s[end])) {
                end--;
            } else {
                // Both are vowels: swap and move both pointers inward
                char temp = s[start];
                s[start] = s[end];
                s[end] = temp;
                start++;
                end--;
            }
        }
        return s;
    }
};
