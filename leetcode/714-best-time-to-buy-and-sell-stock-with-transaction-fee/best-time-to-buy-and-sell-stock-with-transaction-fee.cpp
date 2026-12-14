class Solution {
public:
    // int f(vector<int>& prices, int fee, int ind, int buy, vector<vector<int>> dp) {
    //     if(ind == prices.size()) return 0;
    //     int profit = 0;
    //     if(dp[ind][buy] != -1) return dp[ind][buy];
    //     if(buy) {
    //         profit = max(-prices[ind] + f(prices, fee, ind+1, 0, dp), f(prices, fee, ind+1, 1, dp));
    //     }
    //     else {
    //         profit = max(prices[ind] + f(prices, fee, ind+1, 1, dp) - fee, f(prices, fee, ind+1, 0, dp));
    //     }
    //     return dp[ind][buy] = profit;
    // }
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        int aheadBuy = 0;
        int aheadNotBuy = 0;
        for(int i = n-1; i >= 0; i--) {
            int curBuy = max(-prices[i] + aheadNotBuy, aheadBuy);
            int curNotBuy = max(prices[i] + aheadBuy - fee, aheadNotBuy);
            aheadBuy = curBuy;
            aheadNotBuy = curNotBuy;
        }
        return aheadBuy;
        // vector<vector<int>> dp(n, vector<int> (2, -1));
        // return f(prices, fee, 0, 1, dp);
    }
};