class Solution {
private:
int func(int n,vector<int>&dp){
    if(n<=1) return n;
     return (dp[n]!=-1) ?dp[n] : func(n-1,dp)+func(n-2,dp);
}
public:
    int fib(int n) {
        vector<int>dp(n+1,-1);
        return func(n,dp);
    }
};