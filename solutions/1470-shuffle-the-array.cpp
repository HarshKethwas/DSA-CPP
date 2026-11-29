class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans;
        int x,y,z,k;
         x=z=0;
         y=n;

        for(int i=0;i<nums.size();i++){

            if(z==0){
            k=nums[x];
            ans.push_back(k);
            x++;
            z=1;
            }
            else if(z==1){
                k=nums[n];
            ans.push_back(k);
            n++;
            z=0;
            }
        }
        return ans;
    }
};