class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int> misbehave;
        vector<int> check(nums.size(),0);


        for(int i=0;i<nums.size();i++){
            check[nums[i]]++;
            if(check[nums[i]]==2){
                misbehave.push_back(nums[i]);
            }
        }
   return misbehave;
    }

};