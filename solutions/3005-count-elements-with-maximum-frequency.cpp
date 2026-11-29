class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int> occ;
        int maxi=0;
        int ans;

        for(int i=0;i<nums.size();i++){
            occ[nums[i]]++;
            
            if(maxi==occ[nums[i]]){
                ans+=occ[nums[i]];
              
            }
            else if(maxi<occ[nums[i]]){
                ans=occ[nums[i]];
                maxi=occ[nums[i]];
            }
            

        }
        return ans;

    }
};