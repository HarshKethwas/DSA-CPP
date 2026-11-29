class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        vector<int> ans(nums.size()+1,0);
        
        for(auto i:nums){
            if(i>nums.size()){
                continue;
            }
            if(i>0){
                ans[i]=1;
            }
        }

         for(int i=1;i<ans.size();i++){
            if(ans[i]==0){
                cout<<"c";
                return i;
            }
        }

        return ans.size();



       
    }
};