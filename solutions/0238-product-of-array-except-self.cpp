class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int product=1;
bool zero=false;
int count=0;
vector<int> ans(nums.size(),0);
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
            count++;
                zero=true;
                continue;
            }
            product*=nums[i];
        }
        cout<<product;

if(count>=2){
    return ans;
}
        for(int i=0;i<nums.size();i++){
             if(nums[i]==0){
                    ans[i]=product;
            }
            if(zero==false)
            ans[i]=product/nums[i];
        }

        return ans;
    }
};