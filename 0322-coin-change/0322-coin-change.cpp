class Solution {
public:
    long long solve(vector<int>&a,int ind,int amt,vector<vector<int>>&dp){
        if(amt==0) return 0;
        if(ind>=a.size() || amt<0) return INT_MAX;

        if(dp[ind][amt]!=-1)  return dp[ind][amt];
        long long inc=1+solve(a,ind,amt-a[ind],dp);
        long long  exc=solve(a,ind+1,amt,dp);

        return dp[ind][amt]=min(inc,exc);
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>>dp(coins.size(),vector<int>(amount+2,-1));
        long long ans=  solve(coins,0,amount,dp);
        if(ans>=INT_MAX) return -1;


        return ans;
    }
};