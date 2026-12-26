class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> b(101, 0);
        vector<int> ans;
        for(int i = 0; i < bulbs.size(); i++) {
            if(b[bulbs[i]]) {
                b[bulbs[i]] = 0;
            }
            else {
                b[bulbs[i]] = 1;
            }
        }

        for(int i = 1; i < 101; i++) {
            if(b[i]) ans.push_back(i);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};