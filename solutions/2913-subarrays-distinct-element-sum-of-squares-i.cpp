class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int  ans=0;
     for(int i=1;i<=nums.size();i++){
         set<int> itr;
         int j=0;
         while(j!=nums.size()){
             for(int k=j;k<i;k++){
             itr.insert(nums[k]);
                
             }
              ans+=pow(itr.size(),2);
                 itr.clear();
             j++;
         }


     }   
     return ans;
    }
};