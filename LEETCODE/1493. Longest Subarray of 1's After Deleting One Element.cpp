You are given a binary array nums, you should delete one element from it.

Return the size of the longest non-empty subarray containing only 1's in the resulting array. Return 0 if there is no such subarray.

 

Example 1:

Input: nums = [1,1,0,1]
Output: 3
Explanation: After deleting the number in position 2, [1,1,1] contains 3 numbers with value of 1's.
Example 2:

Input: nums = [0,1,1,1,0,1,1,0,1]
Output: 5
Explanation: After deleting the number in position 4, [0,1,1,1,1,1,0,1] longest subarray with value of 1's is [1,1,1,1,1].
Example 3:

Input: nums = [1,1,1]
Output: 2
Explanation: You must delete one element.
 

Constraints:

1 <= nums.length <= 105
nums[i] is either 0 or 1.

Solution -->

class Solution {
public:
    int longestSubarray(vector<int>& nums){
        int size = nums.size();
        //left edge of sliding window that contains subarray and variable to track delete is utilized or not
        int left = 0;
        int numberDeleted = 0;
        int maxSubarray = 0;
        //traverse array with right edge as right and if window is not valid shrink from left
        for(int right = 0; right < size; right++){
            //if 0 found we will delete it as we want subarray of 1
            if(nums[right] == 0){
                numberDeleted++;
            }
            //if numberDeleted is more than 1 then we need to shrink the window from left as only single deletion is valid so we will shift left until we get 0
            while(numberDeleted > 1){
                if(nums[left] == 0){
                    numberDeleted--;
                }
                left++;
            }
            //right - left is without + 1 since compulsory we are going to delete 1 element either in loop as 0 or directly 1 if no 0 in array
        maxSubarray = max(maxSubarray, right - left);
        }
        return maxSubarray;
    }
};