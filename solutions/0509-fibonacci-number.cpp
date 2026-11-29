class Solution {
public:
    int fib(int n) {
        vector<int> dp(n+1, -1);
        dp[0]=0;
        if(n>0){
        dp[1]=1;
        }
        int ans=recur(dp,n);

return ans;
    }

    private:
    int recur(vector<int> &arr,int n){
        
        if(arr[n]!=-1){
            return arr[n];
        }
        else{
            arr[n]=recur(arr,n-1)+recur(arr,n-2);
            return arr[n];
        }

        return 0;
    }
};