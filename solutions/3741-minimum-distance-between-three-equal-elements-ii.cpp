class Solution {
public:
    int minimumDistance(vector<int>& nums) {
          map<int,vector<int>> sameval;
        int ans=-1;
        for(int i=0;i<nums.size();i++){
            
        sameval[nums[i]].push_back(i);
            
        }

        int mini=INT_MAX;
        for(auto i:sameval){
vector<int> arr=i.second;
            if(arr.size()<3){
                continue;
            }
            for(int i=0;i<arr.size()-2;i++){
            if(mini>arr[i+2]-arr[i]){
                ans=abs(arr[i]-arr[i+1])+abs(arr[i+1]-arr[i+2])+abs(arr[i+2]-arr[i]);
                mini=arr[i+2]-arr[i];
            } 
            }
        }


            return ans; 
    }
};