class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int count=0;
        for(int i=0;i<nums.size();i++){
             for(int J=i+1;J<nums.size();J++)
if(nums[i]==nums[J]){
    count++;

}
        }
        return count;
    }
    
};