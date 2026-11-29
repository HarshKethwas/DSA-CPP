class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
     unordered_map<int,int> duplicate;
        for(int i=0;i<nums.size();i++){
            
        
            if(duplicate.count(nums[i])>0){
                if(abs(duplicate[nums[i]]-i)<=k){
                    return true;
                }
                else
                    duplicate[nums[i]]=i;  
            }
            else {
                duplicate[nums[i]]=i;  
            }
        }
        return false;
        
        
    }
};