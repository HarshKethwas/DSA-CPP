class Solution {
public:
    int specialTriplets(vector<int>& nums) {
int ans=0;
 const int MOD = 1e9 + 7;
        unordered_map<int,int> nextfreq;
  map<int,int> prevfreq;
        for(int i=2;i<nums.size();i++){
        nextfreq[nums[i]]++;    
        }
        prevfreq[nums[0]]++;

        for(int j=1;j<nums.size()-1;j++){


            long long left =nextfreq[nums[j]*2];
            long long right= prevfreq[nums[j]*2];
            ans= (ans+left *right )%MOD;
            prevfreq[nums[j]]++;
            nextfreq[nums[j+1]]--; 

        }

        
            
        return ans;
    }
};