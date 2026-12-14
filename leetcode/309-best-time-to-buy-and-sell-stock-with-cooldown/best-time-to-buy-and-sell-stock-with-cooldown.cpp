class Solution {
public:
    // int f(vector<int>& prices, int ind, int buy, vector<vector<int>> dp) {
    //     if(ind >= prices.size()) return 0;
    //     if(dp[ind][buy] != -1) return dp[ind][buy];
    //     int profit = 0;
    //     if(buy) {
    //         profit = max(-prices[ind] + f(prices,ind+1, 0, dp), f(prices, ind+1, 1, dp));
    //     }
    //     else {
    //         profit = max(prices[ind] + f(prices, ind+2, 1, dp), f(prices, ind+1, 0, dp));
    //     }
    //     return dp[ind][buy] = profit;
    // }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<int> f1(2, 0);
        vector<int> f2(2, 0);
        vector<int> cur(2, 0);
        for(int i = n-1; i >= 0; i--) {
            cur[1] = max(-prices[i] + f1[0], f1[1]);
            cur[0] = max(prices[i] + f2[1], f1[0]);
            f2 = f1;
            f1 = cur;
        }
        return cur[1];
        
        // TABULATION
        // vector<vector<int>> dp(n+2, vector<int> (2, 0));
        // for(int ind = n-1; ind >= 0; ind--) {
        //     for(int buy = 0; buy <= 1; buy++) {
        //         int profit = 0;
        //         if(buy) {
        //             profit = max(-prices[ind] + dp[ind+1][0], dp[ind+1][1]);
        //         }
        //         else {
        //             profit = max(prices[ind] + dp[ind+2][1], dp[ind+1][0]);
        //         }
        //         dp[ind][buy] = profit;
        //     }
        // }
        // return dp[0][1];

        // vector<vector<int>> dp(n, vector<int> (2, -1));
        // return f(prices, 0, 1, dp);
    }
};