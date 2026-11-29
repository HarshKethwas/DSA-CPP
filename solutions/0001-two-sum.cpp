class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> numindex;
        vector<int> ans;
        for( int i=0;i<nums.size();i++){
            int k=target-nums[i];
            if(numindex.count(k)>=1){
                ans.push_back(numindex[k]);
                ans.push_back(i);
                break;
            }
            
            numindex[nums[i]]=i;

        }

        return ans;
    }
};