class Solution {
public:
    int majorityElement(vector<int>& nums) {
       pair<int,int> freq ={nums[0],1};

        for(int i=1;i<nums.size();i++){
            if(freq.first==nums[i]){
              freq.second++;
            }
            else if(freq.second==0){
                freq.first=nums[i];
                freq.second=1;
            }
            else {
                freq.second--;
            }
        }
        return freq.first;
    }
};