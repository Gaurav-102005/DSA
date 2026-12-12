class Solution {
public:
    // int f(vector<int>& prices, int ind, int buy, vector<vector<int>>& dp) {
    //     if(ind == prices.size()) return 0;
    //     int profit = 0;
    //     if(dp[ind][buy] != -1) return dp[ind][buy];
    //     if(buy) {
    //         profit = max(-prices[ind] + f(prices, ind + 1, 0, dp), f(prices, ind + 1, 1, dp));
    //     }
    //     else{
    //         profit = max(prices[ind] + f(prices, ind + 1, 1, dp), f(prices, ind + 1, 0, dp));
    //     }
    //     return dp[ind][buy] = profit;
    // }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<int> front(2, 0);
        for(int ind = n-1; ind >= 0; ind--) {
            vector<int> cur(2);
            for(int buy = 0; buy <= 1; buy++) {
                int profit = 0;
                if(buy) {
                    profit = max(-prices[ind] + front[0], front[1]);
                }
                else{
                    profit = max(prices[ind] + front[1], front[0]);
                }
                cur[buy] = profit;
            }
            front = cur;
        }
        return front[1];

        // TABULATION
        // vector<vector<int>> dp(n + 1, vector<int> (2, -1));
        // dp[n][0] = dp[n][1] = 0;
        // for(int ind = n-1; ind >= 0; ind--) {
        //     for(int buy = 0; buy <=1; buy++) {
        //         int profit = 0;
        //         if(buy) {
        //             profit = max(-prices[ind] + dp[ind+1][0], dp[ind+1][1]);
        //         }
        //         else{
        //             profit = max(prices[ind] + dp[ind+1][1], dp[ind+1][0]);
        //         }
        //         dp[ind][buy] = profit;
        //     }
        // }
        // return dp[0][1];

        // vector<vector<int>> dp(prices.size(), vector<int> (2, -1));
        // return f(prices, 0, 1, dp);
    }
};