class Solution {
public:
    // int f(vector<int>& prices, int k, int ind, int t, vector<vector<int>>& dp) {
    //     if(t == k*2 || ind == prices.size()) return 0;
    //     int profit = 0;
    //     if(dp[ind][t] != -1) return dp[ind][t];
    //     if(t % 2 == 0) {
    //         profit = max(-prices[ind] + f(prices, k, ind+1, t+1, dp), f(prices, k, ind+1, t, dp));
    //     }
    //     else {
    //         profit = max(prices[ind] + f(prices, k, ind+1, t+1, dp), f(prices, k, ind+1, t, dp));
    //     }
    //     return dp[ind][t] = profit;
    // }

    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        vector<int> after(2*k+1, 0);
        vector<int> cur(2*k+1, 0);
        for(int ind = n-1; ind >= 0; ind--) {
            for(int t = 2*k-1; t >= 0; t--) {
                int profit = 0;
                if(t%2 == 0) {
                    profit = max(-prices[ind] + after[t+1], after[t]);
                }
                else{
                    profit = max(prices[ind] + after[t+1], after[t]);
                }
                cur[t] = profit;
            }
            after = cur;
        }
        return after[0];

        // TABULATION
        // vector<vector<int>> dp(n+1, vector<int> (2*k+1, 0));
        // for(int ind = n-1; ind >= 0; ind--) {
        //     for(int t = 2*k-1; t >= 0; t--) {
        //         int profit = 0;
        //         if(t % 2 == 0) {
        //             profit = max(-prices[ind] + dp[ind+1][t+1], dp[ind+1][t]);
        //         }
        //         else {
        //             profit = max(prices[ind] + dp[ind+1][t+1], dp[ind+1][t]);
        //         }
        //         dp[ind][t] = profit;
        //     }
        // }
        // return dp[0][0];

        // vector<vector<int>> dp(n, vector<int> (2*k, -1));
        // return f(prices, k, 0, 0, dp);
    }
};