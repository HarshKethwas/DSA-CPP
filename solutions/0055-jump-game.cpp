class Solution {
public:
    bool canJump(vector<int>& nums) {
        int x=nums[0];
        int i=1;
        while(x!=0&& i<nums.size()){
            x--;
            if(x<nums[i]){
                x=nums[i];
                i++;
            }
            else if((nums[i]==0&&x==0) && i<nums.size()-1){
                return false;
            }
            else{
            i++;
            }
          
            if(i>=nums.size()-1){
            return true;
            }
              if(x<=0){
                return false;
            }

        }

        if(nums.size()==1){
            return true;
        }
            return false;

    }
    
};