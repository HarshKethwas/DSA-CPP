class Solution {
public:
    bool check(vector<int>& nums) {
        int check=0;
        bool shift=false;
        for(int i=1;i<=nums.size();i++){
            //increasing
                 if(nums[i%nums.size()]<nums[i-1]){
                    check++;
                 }
               
       
             
        }
        if(check>=2){
            return false;
        }
        else 
        return true;
    }
};