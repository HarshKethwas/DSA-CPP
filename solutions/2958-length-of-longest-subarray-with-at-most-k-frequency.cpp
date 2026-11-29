class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
           ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
        unordered_map<int ,int> count;
        int j=0;
        int ans=0;
        int temp=0;
        for(auto i:nums){
            count[i]++;
            temp++;
            if(count[i]>k){
                
                while(nums[j]!=i){
                    count[nums[j]]--;
             j++;
             temp--;
            }
            count[nums[j]]--;
            temp--;
            j++;

        }
ans=max(ans,temp);
        }
        return ans;
    }
};