class Solution {
public:
    int maxScore(vector<int>& arr, int k) {

        int l = 0;
        int r = arr.size() - k - 1;

        int minsum = 0;
        int isum = 0;
        int sum  = 0;

        for(int i = 0 ; i < arr.size() ; i++ ){

            isum += arr[i];
        }


        for(int j = 0 ; j <= r ; j++){
            
           sum += arr[j];
        }

        minsum = sum;

        while( r < arr.size() - 1 ){
          
          sum = sum - arr[l];
          l++;
          r++;
          sum = sum + arr[r];

          minsum = min(minsum , sum);
        }

        return isum - minsum;
        
    }
};