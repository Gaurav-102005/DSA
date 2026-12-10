class Solution {
public:
    // int f(vector<vector<int>>& triangle, int i, int j, vector<vector<int>>& dp) {
    //     if(i == triangle.size()-1) return triangle[i][j];
    //     if(dp[i][j] != -1) return dp[i][j];
    //     // if(j < 0 || j >= triangle[i].size()) return INT_MAX;
    //     int down = f(triangle, i+1, j, dp);
    //     int right = f(triangle, i+1, j+1, dp);
    //     return dp[i][j] = triangle[i][j] + min(down, right);
    // }
    int minimumTotal(vector<vector<int>>& triangle) {
        int m = triangle.size();
        vector<vector<int>> dp(m, vector<int> (m, -1));
        vector<int> front(triangle[m-1].size());
        for(int i = 0; i < triangle[m-1].size(); i++) {
            front[i] = triangle[m-1][i];
        }
        for(int i = m-2; i >= 0; i--) {
            vector<int> cur(triangle[m-1].size());
            for(int j = i; j >= 0; j--) {
                int down = triangle[i][j] + front[j];
                int right = triangle[i][j] + front[j+1];
                cur[j] = min(down, right);
            }
            front = cur;
        }
        return front[0];


        // TABULATION
        // vector<vector<int>> dp(m, vector<int> (m, -1));
        // for(int i = 0; i < triangle[m-1].size(); i++) {
        //     dp[m-1][i] = triangle[m-1][i];
        // }
        // for(int i = m-2; i >= 0; i--) {
        //     for(int j = i; j >= 0; j--) {
        //         int down = triangle[i][j] + dp[i+1][j];
        //         int right = triangle[i][j] + dp[i+1][j+1];
        //         dp[i][j] = min(down, right);
        //     }
        // }
        // return dp[0][0];

        // return f(triangle, 0, 0, dp);
    }
};