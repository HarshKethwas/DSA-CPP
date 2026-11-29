class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans(2,0);
        unordered_map<int,int> first;
        for(auto i:nums1){
            first[i]++;
        }
        unordered_set<int> second1;
        int ans2=0;
        for(auto i:nums2){
            if(first[i]>0){
                ans2++;
                second1.insert(i);
            }
        }
ans[1]=ans2;
ans2=0;
for(auto i:second1){
if(first[i]>0){
    ans2+=first[i];
}
}
ans[0]=ans2;


        
        return ans;
    }
};