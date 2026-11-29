class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int mini=nums[0];
       
        int ans=-1;
        for(int i=1;i<nums.size();i++){
            if(mini>nums[i]){
                mini=nums[i];
            }
            else if( nums[i]!=mini){
               ans= max(ans,(nums[i]-mini));
            }


        }

return ans;
    }
};