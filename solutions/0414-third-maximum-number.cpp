class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int k=1;
        for(int i=nums.size()-1;i>0;i--){
            if(nums[i]==nums[i-1]){
                continue;
            }
            if(k==2){
                return nums[i-1];
            }
            k++;
        }
        return nums[nums.size()-1];
        
    }
};