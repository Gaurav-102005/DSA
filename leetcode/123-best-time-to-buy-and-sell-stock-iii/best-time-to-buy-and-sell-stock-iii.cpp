class Solution {
public:
    int f(vector<int>& prices, int ind, int buy, int t,vector<vector<vector<int>>>& dp) {
        if(ind == prices.size() || t == 0) return 0;
        if(dp[ind][buy][t] != -1) return dp[ind][buy][t];
        int profit = 0;
        if(buy) {
            profit = max(-prices[ind] + f(prices, ind+1, 0, t, dp), f(prices, ind+1, 1, t, dp));
        }
        else{
            profit = max(prices[ind] + f(prices, ind+1, 1, t-1, dp), f(prices, ind+1, 0, t, dp));
        }
        return dp[ind][buy][t] = profit;
        
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> dp(n, vector<vector<int>> (2, vector<int> (3, -1)));
        return f(prices, 0, 1, 2, dp);
    }
};