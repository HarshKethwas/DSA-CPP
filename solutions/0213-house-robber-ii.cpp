class Solution {
public:
    int rob(vector<int>& nums) {
       int n=nums.size()-1;
       if (n == 0) return nums[0];
       if (n == 1) return max(nums[0],nums[1]);
       vector<int> memo(n+1,-1);
         vector<int> memo2(n+1,-1);
    
        vector<int> nums1(nums.begin() + 1, nums.end()); 
        vector<int> nums2(nums.begin(),nums.end() - 1);
         int last=rob(nums1,memo,nums1.size()-1);
           int first=rob(nums2,memo2,nums2.size()-1);
    return max(first,last);
    }

private:
    int rob(vector<int>& nums,vector<int>& memo,int n){
        if(n<0){
            return 0;
        }
          if(memo[n]!=-1){
            return memo[n];
        }
        if(n==0){
            return memo[n]=nums[0];
        }
         if(n==1){
            return memo[n]= max(nums[0], nums[1]);
        }
      
        int robit=rob(nums,memo,n-2)+nums[n];
          int skip=rob(nums,memo,n-1);
        return memo[n]= max(robit,skip);
    }   

};