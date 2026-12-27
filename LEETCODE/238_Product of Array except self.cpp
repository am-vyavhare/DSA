//optimal solution
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums){
    int size = nums.size();
    //answer vector with same size and all initialize to 1 as product array
    vector<int> answer(size, 1);
    //as the prefixproduct of first element is 0th element
    int prefixproduct = nums[0];
    for(int i = 1; i < size; i++){
        answer[i] = prefixproduct;
        prefixproduct *= nums[i];   //update the prefix product for next element
    }
    //same as prefix product of first and suffix product of last is 1 since no element on left or right
    int suffixproduct = 1;
    for(int i = size -1; i >= 0 ; i--){
        //calculate the final answer as answer[i] contains the prefix product
        answer[i] = suffixproduct*answer[i];
        suffixproduct *= nums[i]; // update the suffix product for previous element
    }
    return answer;
    }
};

// step by step approach not optimal respect to space complexity
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums){
        //create two array to store the prefix and suffix product and variable to 
        //maintain product
        int size = nums.size();
        int prefix[size];
        int prefixprod = 1;
        int suffix[size];
        int suffixprod = 1;

        //two pointers one from start and one from end
        int i = 1;
        int j = size - 2;

        //logically first and last element have prefix and suffix prod as 1 
        prefix[0] = 1;
        suffix[size-1] = 1;

        while(i < size && j >= 0){
            //calculate the prefix product for the given index
            prefixprod *= nums[i-1];
            prefix[i] = prefixprod;
            //calculate suffix product similarly
            suffixprod *= nums[j+1];
            suffix[j] = suffixprod;
            i++;
            j--;
        }
        //answer vector
        vector<int> answer;
        for(int i = 0; i < size ; i++){
            answer.push_back(prefix[i]*suffix[i]);
        }
        return answer;
    }
};