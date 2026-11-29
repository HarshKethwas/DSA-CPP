class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        unordered_map<int,int> counter;
    int ans=0;

        for(int i=nums.size()-1;i>=0;i--){
            counter[nums[i]]++;
            if(counter[nums[i]+k]>0){
                cout<<nums[i]<<endl;
                ans+=counter[nums[i]+k];
            }
             if(counter[nums[i]-k]>0){
                cout<<nums[i];
                ans+=counter[nums[i]-k];
            }

        }
return ans;
    }
};