class Solution {
public:
    void moveZeroes(vector<int>& nums){
        //variable that track and used to write numbers that are not 0 since started on index 0 we will write all numbers to left and swap there location with 0 
        int nonzeronumberindex = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != 0){
                //if i and nonzeronumberindex same then no need of swap since it is self swap or we will accidently overwrite the location with 0
                if(i != nonzeronumberindex){
                    nums[nonzeronumberindex] = nums[i];
                    nums[i] = 0;
                }
                //even though we overwrite or not but on every non zero number the index should be maintained to track total non zero numbers and its index correctly 
                nonzeronumberindex++;
            }
        }
    }
};