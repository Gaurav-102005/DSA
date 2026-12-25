class Solution {
public:
    int f(vector<int>& coins, int a, int ind, vector<vector<int>>& dp) {
        if(a == 0) return 1;
        if(ind == 0) {
            if(a % coins[0] == 0) return 1;
            return 0;
        }
        if(dp[ind][a] != -1) return dp[ind][a];
        int notTake = f(coins, a, ind-1, dp);
        int Take = 0;
        if(coins[ind] <= a) Take = f(coins, a-coins[ind], ind, dp);
        return dp[ind][a] = notTake+Take; 
    }
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int> (amount+1, -1));
        return f(coins, amount, n-1, dp);
    }
};