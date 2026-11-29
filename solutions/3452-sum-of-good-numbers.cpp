class Solution {
public:
    int sumOfGoodNumbers(vector<int>& nums, int k) {
        int sum=0;
        for(int i=0;i<nums.size();i++){
            bool check=false;
            if(i+k<nums.size()&&i-k>=0){
                if(nums[i]>nums[i+k]&&nums[i]>nums[i-k]){
                    sum+=nums[i];
                    bool check=true;
                }
            }
            else if(i+k<nums.size()&&i-k<0){
                if(nums[i]>nums[i+k]){
                    sum+=nums[i];
                       bool check=true;
                }
            }
            else if(i+k>=nums.size()&&i-k>=0){
                if(nums[i]>nums[i-k]){
                    sum+=nums[i];
                    bool check=true;
                }
            }
            else 
            {
             
                sum+=nums[i];
            }
            
        }
   return sum;
    }

};