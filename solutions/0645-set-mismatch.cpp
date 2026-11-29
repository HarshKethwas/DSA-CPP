class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        sort(nums.begin(),nums.end());
  vector<int> ans;
    int dub=-1;
    for(int i=0;i<nums.size()-1;i++){
        if(nums[i]==nums[i+1]){
            dub=nums[i];
        }
    }

int counting=1;
 for(int i=0;i<nums.size();i++){
 if(nums[i]==counting){
    counting++;
 }
 }

  return {dub,counting};
    }
};