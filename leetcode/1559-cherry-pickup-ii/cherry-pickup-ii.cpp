class Solution {
public:
    int f(vector<vector<int>>& grid, int i, int j1, int j2, vector<vector<vector<int>>>& dp) {
        if(j1 < 0 || j1 >= grid[0].size() || j2 < 0 || j2 >= grid[0].size()) return -1e8;
        if(dp[i][j1][j2] != -1) return dp[i][j1][j2];
        if(i == grid.size()-1) {
            if(j1 == j2) return grid[i][j1];
            else return grid[i][j1] + grid[i][j2];
        }
        int maxi = -1e8;
        for(int dj1 = -1; dj1 <= +1; dj1++) {
            for(int dj2 = -1; dj2 <= +1; dj2++) {
                int v = 0;
                if(j1 == j2) v = grid[i][j1];
                else v = grid[i][j1] + grid[i][j2];
                v += f(grid, i+1, j1+dj1, j2+dj2, dp);
                maxi = max(maxi, v);
            }
        }
        return dp[i][j1][j2] = maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int r = grid.size();
        int c = grid[0].size();
        vector<vector<vector<int>>> dp(r, vector<vector<int>> (c, vector<int> (c, -1)));
        return f(grid, 0, 0, c-1, dp);
    }
};