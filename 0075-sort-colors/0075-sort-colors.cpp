class Solution {
public:
    void sortColors(vector<int>& nums) {
        
      int mini = INT_MAX;

      for(int i = 0 ; i < nums.size() ; i++){

        for(int j = 1 ; j < nums.size() ; j++){
                
             if(nums[j-1] > nums[j]){
                swap(nums[j-1] , nums[j]);
             }
            
        }
      }

    }
};