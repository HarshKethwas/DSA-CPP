class Solution {
public:
    int climbStairs(int n) {




    int dp[n + 1];
    // base cases
    dp[0] = 1;
    dp[1] = 1;
    // iterate from the third stair to the nth stair
    for (int i = 2; i <= n; i++) {
        // the number of ways to reach the ith stair is the sum of the previous two stairs
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    // return the answer for the nth stair
    return dp[n];
}


};