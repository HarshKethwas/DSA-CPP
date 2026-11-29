class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max=0;
        int temp=0;
        
        for(int i =0; i<nums.size();i++){
            if(nums[i]==1){
                max++;
               
            }
            
else if(nums[i]==0){
            if(temp<max){
                    temp=max;
                    max=0;
                }
    max=0;
            }
        }
        
          if(temp<max){
                    temp=max;
                    max=0;
                }
            
        
        
        return temp;
    }
};