Given a binary array nums and an integer k, return the maximum number of consecutive 1's in the array if you can flip at most k 0's.

Example 1:

Input: nums = [1,1,1,0,0,0,1,1,1,1,0], k = 2
Output: 6
Explanation: [1,1,1,0,0,1,1,1,1,1,1]
Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.
Example 2:

Input: nums = [0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1], k = 3
Output: 10
Explanation: [0,0,1,1,1,1,1,1,1,1,1,1,0,0,0,1,1,1,1]
Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.
 

Constraints:

1 <= nums.length <= 105
nums[i] is either 0 or 1.
0 <= k <= nums.length

Solution ->

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
    int size = nums.size();
    //left edge of sliding window and variable to store maxOnes count with current 0 utilization count
    int left = 0;
    int zeroCount = 0;
    int maxOnes = 0;
    //Traverse the array and increment right edge and if window is not valid then shrink from left
    for(int right = 0; right < size; right++){
        //if 0 found increase the zeroCount as we have used one 0 Flip
        if(nums[right] == 0){
            zeroCount++;
        }
        //if zeroCount is more than limit then move the left edge until we get 0 and zeroCount is valid again
        while(zeroCount > k){
            //move left until we get 0
            if(nums[left] == 0){
                zeroCount--;
            }
            left++;
        }
        maxOnes = max(maxOnes, right - left + 1);
    }
    return maxOnes;  
    }
};