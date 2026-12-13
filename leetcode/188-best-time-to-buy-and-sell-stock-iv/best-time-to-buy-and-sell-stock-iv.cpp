class Solution {
public:
    int f(vector<int>& prices, int k, int ind, int t, vector<vector<int>>& dp) {
        if(t == k*2 || ind == prices.size()) return 0;
        int profit = 0;
        if(dp[ind][t] != -1) return dp[ind][t];
        if(t % 2 == 0) {
            profit = max(-prices[ind] + f(prices, k, ind+1, t+1, dp), f(prices, k, ind+1, t, dp));
        }
        else {
            profit = max(prices[ind] + f(prices, k, ind+1, t+1, dp), f(prices, k, ind+1, t, dp));
        }
        return dp[ind][t] = profit;
    }
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        

        vector<vector<int>> dp(n, vector<int> (2*k, -1));
        return f(prices, k, 0, 0, dp);
    }
};