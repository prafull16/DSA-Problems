class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        
        int l = 0;
        int r = 0;
        int maxi = 0;
        int znt = 0;

        while( r < nums.size()){

            if(nums[r] == 0){ znt++;}

            if(znt > k){

                if( nums[l] == 0){
                    znt--;
                }

                l++;
            }

            maxi = max(maxi , r - l + 1);
            r++;
        }

        return maxi;
    }
};