class Solution {
public:
    long long maxProduct(vector<int>& nums) {
 long long ans;
        sort(nums.begin(),nums.end()); //-4,-3,-2,-1
        long long num1;
        if(abs(nums[0])>abs(nums[nums.size()-1])){// 4>1
            num1=nums[0];
            if(abs(nums[1])>abs(nums[nums.size()-1])){
                ans=num1*100000*nums[1];
            }
            else{
                  ans=num1*100000*nums[nums.size()-1];
            }
            
        }
        else{
             num1=nums[nums.size()-1];
            if(abs(nums[0])>abs(nums[nums.size()-2])){
                ans=num1*100000*nums[0];
            }
            else{
                  ans=num1*100000*nums[nums.size()-2];
            }

            
        }
        
       
       
        return abs(ans);
    }
};