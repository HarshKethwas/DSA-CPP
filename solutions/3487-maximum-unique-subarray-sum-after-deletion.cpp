class Solution {
public:
    int maxSum(vector<int>& nums) {
       bool pos=false;
        int sum=0;
        unordered_set<int>values;
        for(int i=0;i<nums.size();i++){
         values.insert(nums[i]);
        }
        for(int i:values){
            if(i>0){
        sum+=i;
            pos=true;
            }
           
        }
if(pos==true){
            return sum;
}
        else {
    return *max_element(values.begin(),values.end());
        }
        }
};