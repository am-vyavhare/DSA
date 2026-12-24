class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies){
        int size = candies.size();
        vector<bool> result;
        //identify the highest number of candies a single student have
        int max = candies[0];
        for(int i = 0; i < size; i++){
            if(max<candies[i]){
                max = candies[i];
            }
        }
        //check whether if we give extra candy then student have maximum candy if yes then store true else false      
        for(int i = 0 ; i < size; i++){
            if((candies[i] + extraCandies) >= max)
                result.push_back(true);
            else
                result.push_back(false);
        }
        return result;
    }
};