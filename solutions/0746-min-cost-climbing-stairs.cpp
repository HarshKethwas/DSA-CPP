
class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp(cost.size(),-1);
        dp[0]=cost[0];
        dp[1]=cost[1];

    int ans1=helper(cost.size()-1,cost,dp);
    int ans2=helper(cost.size()-2,cost,dp);
    
        return min(ans1,ans2);
    }

private:
    int helper(int n,vector<int>&cost  ,  vector<int>&memo) {
        if (memo[n]!=-1){
            return memo[n];
        }

        int result;
        int right= helper(n - 1,cost, memo)+cost[n];    
        int left= helper(n - 2,cost, memo)+cost[n];

            result=min(left,right);

        memo[n] = result;
        return result;
    }

};