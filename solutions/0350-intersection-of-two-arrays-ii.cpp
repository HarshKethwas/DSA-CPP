class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> occ;
        vector<int> ans;
        for(int i=0;i<nums1.size();i++){
            occ[nums1[i]]++;
        }
        for(int i=0;i<nums2.size();i++){
if(occ[nums2[i]]>0){
    ans.push_back(nums2[i]);
    occ[nums2[i]]--;
}                    
        }
        return ans;
    }
};