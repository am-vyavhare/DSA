Given an array of integers nums, calculate the pivot index of this array.

The pivot index is the index where the sum of all the numbers strictly to the left of the index is equal to the sum of all the numbers strictly to the index's right.

If the index is on the left edge of the array, then the left sum is 0 because there are no elements to the left. This also applies to the right edge of the array.

Return the leftmost pivot index. If no such index exists, return -1.

Example 1:

Input: nums = [1,7,3,6,5,6]
Output: 3
Explanation:
The pivot index is 3.
Left sum = nums[0] + nums[1] + nums[2] = 1 + 7 + 3 = 11
Right sum = nums[4] + nums[5] = 5 + 6 = 11
Example 2:

Input: nums = [1,2,3]
Output: -1
Explanation:
There is no index that satisfies the conditions in the problem statement.
Example 3:

Input: nums = [2,1,-1]
Output: 0
Explanation:
The pivot index is 0.
Left sum = 0 (no elements to the left of index 0)
Right sum = nums[1] + nums[2] = 1 + -1 = 0
 

Constraints:

1 <= nums.length <= 104
-1000 <= nums[i] <= 1000

Solution ->

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
    int size = nums.size();
    //calculate the sum of all numbers so that we can partition the array further for pivot
    int total = 0;
    for(int num : nums){
        total += num;
    }
    //now as we know the total then if we traverse the array from left with tracking Current sum and minus it from total then we can get right elements sum for each index and then we can partition the array if left sum and right sum are equal and + nums[i] = total
    int leftSum = 0;
    int pivot = -1;
    for(int i = 0; i < size; i++){
        int rightSum = total - leftSum - nums[i];
        if(leftSum == rightSum && (leftSum+rightSum+nums[i]) == total){
            //is sucb element is present then break the loop
            pivot = i;
            break;
        }
        leftSum += nums[i];
    }
    return pivot;
    }
};