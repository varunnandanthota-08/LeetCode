// Last updated: 12/17/2026, 10:11:45 PM
class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        int ans=0;
        vector<int>dp(n+1);
        dp[0]=0;
        dp[1]=(dp[0]+costs[0]+1);
        if(n==1)return dp[1];
        dp[2]=min({dp[1]+costs[1]+1,dp[0]+costs[1]+4});
        if(n==2)return dp[2];
        for(int i=3;i<=n;i++){
            dp[i]=min({dp[i-1]+costs[i-1]+1,dp[i-2]+costs[i-1]+4,dp[i-3]+costs[i-1]+9});
        }
        return dp[n];
    }
};
