class Solution {
public:
    vector<int> createTargetArray(vector<int>& nums, vector<int>& index) {
        int si=nums.size();
        int ind=0;
        vector<int> naya;
        for(int i =0;i<si;i++){
            int naya_ind=index[ind];
            ind++;
            naya.insert(naya.begin()+naya_ind,nums[i]);

        }


return naya;
    }
};