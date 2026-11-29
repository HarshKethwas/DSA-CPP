class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        unordered_set<int> temp1;
        unordered_set<int> temp2;
        for(int i=0;i<nums1.size();i++){
            temp1.insert(nums1[i]);
        }
         for(int i=0;i<nums2.size();i++){
            temp2.insert(nums2[i]);
        }
        
        for(auto it=temp1.begin();it!=temp1.end();it++ ){
            if(temp2.count(*it)>=1){
                ans.push_back(*it);
            }
            
        }
        return ans;
    }
};