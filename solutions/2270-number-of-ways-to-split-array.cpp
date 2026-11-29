class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n=nums.size();

        long long prefixsum=0;
        long long prefix2=0;
        int ans=0;
        for(int x:nums){
            prefixsum+=x;
        }

        for(int i=0;i<n-1;i++){
            prefix2+=nums[i];
             prefixsum-=nums[i];

             if(prefix2>=prefixsum){
                ans++;
             }

        }

        return ans;
    }
};