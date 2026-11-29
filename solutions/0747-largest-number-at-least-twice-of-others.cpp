class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxi=0;
        int ind;
        for(int i=0;i<nums.size();i++){
        if(nums[i]>maxi){
            maxi=nums[i];
            ind=i;
        }
          }
        
      for(int i=0;i<nums.size();i++){
        if(nums[i]!=maxi&&nums[i]*2>maxi){
            return -1;
        }
        
      }
          return ind;
    }
    
    
    
  
};