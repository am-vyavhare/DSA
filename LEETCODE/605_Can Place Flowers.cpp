class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int count = 1; // we are considering that on the left of index 0 and right of last index there is empty plot so that 0 and last considered to plot plant even though array is of size 1 we can plant one flower
        int plant = 0;
        //traverse through array and check continuous 0 to plant flower in it
        for (int i = 0; i < flowerbed.size(); i++) {
            if (flowerbed[i] == 0) {
                count++;
                //if continue 3 then we can plant 1 flower in this sequence
                if (count == 3) {
                    plant++;
                    count = 1; // keep 1 trailing zero as buffer for next same pattern to plant flower
                }
            }//if 1 encountered then we need to start again to count 0 
            else {
                count = 0;
            }
        }
        //if at the end there are two 0 means 2 empty plots then we can atleast plant 1 flower there
        if (count == 2) {
            plant++; // considering empty plot to the right of the last index
        }
        //final check and return true and false
        return plant >= n;
    }
};
