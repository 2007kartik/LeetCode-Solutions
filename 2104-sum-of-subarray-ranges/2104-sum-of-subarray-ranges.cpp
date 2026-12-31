class Solution {
public:

    // long long findMax(int start , int end  , vector<int> & nums){
    //     int mx = nums[start];
    //     for(int i  = start ; i<= end;i++){
    //         if(mx<nums[i]){
    //             mx = nums[i];
    //         }
    //     }

    //     return mx;
    // }
    
    // long long findMin(int start , int end  , vector<int> & nums){
    //     int mn = nums[start];
    //     for(int i  = start ; i<= end;i++){
    //         if(mn>nums[i]){
    //             mn = nums[i];
    //         }
    //     }

    //     return mn;
    // }
    long long subArrayRanges(vector<int>& nums) {

        long long ans = 0;

        int sz = nums.size();
        for(int i  = 0;i<sz;i++){
            int mini = INT_MAX;
            int maxi = INT_MIN;
            for(int j  = i ; j<sz;j++){
              //  long long mx =  findMax(i , j , nums);
              //  long long mn = findMin(i , j , nums);
              if(mini>nums[j]){
                mini = nums[j];
              }
              if(maxi<nums[j]){
                maxi = nums[j];
              }

                int diff  = abs(maxi - mini);
                ans += diff;
            }
        }

        return ans;
        
    }
};