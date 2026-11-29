class Solution {
public:
    int maximumSum(vector<int>& nums) {
        unordered_map<int ,vector<int>> total;
int ans=-1;
        for(int i=0;i<nums.size();i++){
            int x=nums[i];
            int sum=0;
            while(x>0){
             sum += x % 10; 
             x /= 10;  
            }
            total[sum].push_back(nums[i]);
        }
    for(auto num:total){
        vector<int>& maxi=num.second;
      
        if(maxi.size()>1){
              sort(maxi.begin(),maxi.end(),greater<int>());
                ans=max(ans,maxi[0]+maxi[1]);
            
        }
    }

        return ans;
    }
};