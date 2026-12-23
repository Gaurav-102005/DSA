class Solution {
public:
    int f(vector<int>& coins, int a, int ind,  vector<vector<int>>& dp) {
        if(ind == 0) {
            if(a % coins[ind] == 0) return a/coins[ind];
            return 1e9;
        }
        if(dp[ind][a] != -1) return dp[ind][a];
        int notTake = f(coins, a, ind-1, dp);
        int Take = INT_MAX;
        if(coins[ind] <= a) Take = 1 + f(coins, a-coins[ind], ind, dp);
        return dp[ind][a] = min(notTake, Take);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int> (amount+1, -1));
        int ans = f(coins, amount, n-1, dp);
        if(ans >= 1e9) return -1;
        return f(coins, amount, n-1, dp);
    }
};