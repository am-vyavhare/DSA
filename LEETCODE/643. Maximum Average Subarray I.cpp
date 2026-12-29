You are given an integer array nums consisting of n elements, and an integer k.

Find a contiguous subarray whose length is equal to k that has the maximum average value and return this value. Any answer with a calculation error less than 10-5 will be accepted.

 

Example 1:

Input: nums = [1,12,-5,-6,50,3], k = 4
Output: 12.75000
Explanation: Maximum average is (12 - 5 - 6 + 50) / 4 = 51 / 4 = 12.75
Example 2:

Input: nums = [5], k = 1
Output: 5.00000


Solution -->

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
    int size = nums.size();
    //variable that will keep track of current k elements sum
    double sum = 0;
    //calculate the sum of first window
    for(int i = 0; i < k; i++){
        sum = sum + nums[i];
    }
    //two variable for sliding window that will hold range of k elements and maxsum to keep track of maximum sum till since maxavg is always driven by the maxsum as divisor k is fixed
    int left = 0;
    int right = k-1;
    double maxsum = sum;
    while(left <= right && right < size - 1){
        right++;
        sum = sum + nums[right] - nums[left];
        left++;
        if(sum > maxsum){
            maxsum = sum;
        }
    }
    return maxsum/double(k);
    }
};