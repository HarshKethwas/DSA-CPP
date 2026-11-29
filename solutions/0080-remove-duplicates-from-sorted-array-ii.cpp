class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int count=1;
        int ans=1;
        int temp=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]==temp){

                if(count<2){
                    count++;
                    ans++;
                }
                else{
                    nums[i]=INT_MAX;
                }

            }
            else{
                count=1;
                temp=nums[i];
                ans++;
            }
            
        }
        sort(nums.begin(),nums.end());
        return ans;
    }
};