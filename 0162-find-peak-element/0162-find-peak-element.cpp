class Solution {
public:
    int findPeakElement(vector<int>& nums) {

        int sz = nums.size();
        if(nums.size()==1) return 0;
        if(nums.size()==2){
            if(nums[0]>nums[1]) return 0;
            else return 1;
        }
        for(int i  = 1;i<sz-1;i++){
            if(nums[i]>nums[i-1] && nums[i]>nums[i+1]){
                return i;
            }
        }
        if(nums[0]>nums[1]) return 0;
        else return sz-1;
    }
};