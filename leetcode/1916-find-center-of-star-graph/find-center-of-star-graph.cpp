class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mpp;
        for(int i = 0 ; i < edges.size(); i++) {
            for(int j = 0; j < 2; j++) {
                mpp[edges[i][j]]++;
                if(mpp[edges[i][j]] == edges.size()) {
                    return edges[i][j];
                }
            }
        }
        return 0;
    }
};