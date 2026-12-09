class Solution {
public:
    // int f(vector<vector<int>>& matrix, int n, int i, int j, vector<vector<int>>& dp) {
    //     if(j < 0 || j >= n) return INT_MAX;
    //     if(i == n-1) return matrix[i][j];
    //     if(dp[i][j] != -1) return dp[i][j];

    //     int left = f(matrix, n, i+1, j-1, dp);
    //     int down = f(matrix, n, i+1, j, dp);
    //     int right = f(matrix, n, i+1, j+1, dp);

    //     return dp[i][j] = matrix[i][j] + min({left, down, right});
    // }

    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<int> prev = matrix[0];
        for(int i = 1; i<n; i++) {
            vector<int> cur(n, INT_MAX);
            for(int j = 0; j<n; j++) {
                int left = (j > 0)? prev[j-1] : INT_MAX;
                int down = prev[j];
                int right = (j < n-1)? prev[j+1] : INT_MAX;
                cur[j] = matrix[i][j] + min({left, down, right});
            }
            prev = cur;
        }
        return *min_element(prev.begin(), prev.end());
        // int n = matrix.size();

        // vector<vector<int>> dp(n, vector<int> (n, -1));

        // int cost = INT_MAX;

        // for(int i = 0 ; i < n; i++) {
        //     cost = min(cost, f(matrix, n, 0, i, dp));
        // }
        // return cost;
    }
};