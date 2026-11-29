class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> ans;
        map<int,int>count;
        for(auto i:nums){
            count[i]++;
            if(count[i]>1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};