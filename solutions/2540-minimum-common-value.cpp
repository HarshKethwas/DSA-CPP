class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        set<int> occ;

        for(int i=0;i<nums1.size();i++){
            occ.insert(nums1[i]);
        }
      
            for(int i=0;i<nums2.size();i++){
        if(occ.count(nums2[i])>0){
        return nums2[i];
        }

        }


        return -1;
    }
};