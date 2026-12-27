class Solution {
public:
    int compress(vector<char>& chars) {
        int size = chars.size();
        //track the index which to modify for the letter write and count write
        int write = 0;
        int count = 1;
        //traverse through the chars while checking the sequence with letter count
        for(int i = 1; i < size; i++){
            if(chars[i] == chars[i-1]){
                count++;
            }
            else{
                //if sequence ends write the letter in given chars
                chars[write++] = chars[i-1]; //postincrement - accessed first then increased later
                //if count > 1 then write each number in chars by converting it to the string
                if(count > 1){
                    string count_str = to_string(count);
                    for(char ch : count_str){
                        chars[write++] = ch;
                    }
                }
                count = 1;
            }
        }
        //adding letter and count for last sequence at the end
        chars[write++] = chars[size-1];
            if(count > 1){
                    string count_str = to_string(count);
                    for(char ch : count_str){
                        chars[write++] = ch;
                    }
                }   
        return write;
    }
};