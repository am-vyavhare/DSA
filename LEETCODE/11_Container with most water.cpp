class Solution {
public:
    int maxArea(vector<int>& height) {
        //create two pointers that will point to the height that contain water between it
        int start = 0;
        int end = height.size() - 1;
        int maxWater = 0; 
        
        //traverse the container from both side to find out the max water capacity it runs until start and end pillar not crosses each other
        while (start < end) {
            //Pillar with minimum height will be the height of the container
            int currentHeight = min(height[start], height[end]);
            int currentCapacity = (end - start) * currentHeight;
            
            if (currentCapacity > maxWater) {
                maxWater = currentCapacity;
            }

            // Always move the shorter pointer inward since shorter pointer represent the height and moving it will give chance that greater height pillar come and capacity can increase but if we increase one with greater height or anyone that have neighbour greater height pillar it will increase the height but that will not create any effect as still the height will be of minimum one so always move the pointer that points to the min height
            if (height[start] < height[end]) {
                start++;
            } else {
                end--;
            }
        }
        return maxWater;
    }
};
