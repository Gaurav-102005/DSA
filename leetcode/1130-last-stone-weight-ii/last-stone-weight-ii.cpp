class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size();
        int sum = 0;
        for(int i = 0; i < stones.size(); i++) {
            sum += stones[i];
        }
        vector<vector<bool>> dp(n, vector<bool> (sum + 1, 0));
        for(int i = 0; i<n; i++) dp[i][0] = true;
        if(stones[0] <= sum) dp[0][stones[0]] = true;
        for(int ind = 1; ind < n; ind++) {
            for(int target = 1; target <= sum; target++) {
                bool notTake = dp[ind-1][target];
                bool Take = false;
                if(stones[ind] <= target) Take = dp[ind-1][target-stones[ind]];
                dp[ind][target] = Take | notTake;
            }
        }
        int mini = 1e9;
        for(int i = 0; i <= sum/2; i++) {
            if(dp[n-1][i]) mini = min(mini, abs(sum - 2*i));
        }
        return mini;
    }
};