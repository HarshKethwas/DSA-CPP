class Solution {
public:
        long long maxAlternatingSum(vector<int>& nums) {
            long long ans=0;
            int sep=nums.size()/2;
            if(nums.size()%2==1){
                sep++;
            }
        sort(nums.begin(),nums.end());
            int i=0,j=nums.size()-1;
            while(i<=j&&sep>0){
                if(nums[i]*nums[i]>nums[j]*nums[j]){
                    ans+=nums[i]*nums[i];
                    i++;
                }
                else{
                      ans+=nums[j]*nums[j];
                        j--;
                }
                sep--;
            }
                  
              while(i<=j){
                if(nums[i]*nums[i]>nums[j]*nums[j]){
                    ans-=nums[i]*nums[i];
                    i++;
                }
                else{
                      ans-=nums[j]*nums[j];
                        j--;
                }
                
            }
            

        return ans;
    }
};