class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
       vector<int> out(101,0);

       for(int x:nums){
        out[x]++;
       }
        for(int i=1;i<out.size();i++){
            out[i]+=out[i-1];
        }

        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                nums[i]=0;
            }
            else
            nums[i]=out[nums[i]-1];
        }

    return nums;
    }
};