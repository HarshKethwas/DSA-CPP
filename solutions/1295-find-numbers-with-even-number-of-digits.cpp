class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int ans=0;
        
        for(int i =0 ; i < nums.size();i++){
            int temp=0;
            int k =nums[i];
            while(k>0){
                k=k/10;
                temp++;
            }
            if(temp%2==0){
                ans++;
            }
            
        }
        
        
        
        return ans;
    }
};