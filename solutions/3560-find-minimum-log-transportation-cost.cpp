class Solution {
public:
    long long minCuttingCost(int n, int m, int k) {

        long long ans=0;
        
        if(n>k){
        long temp =n-k;
        ans+=k*temp;
            
        }
        if(m>k){
        long temp =m-k;
        ans+=k*temp;
            
        }
        return ans;
    }
};