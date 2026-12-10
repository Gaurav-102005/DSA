class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for(int i = 0; i<nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(auto &op : operations) {
            int oldval = op[0];
            int newval = op[1];

            int ind = mp[oldval];

            nums[ind] = newval;

            mp.erase(oldval);

            mp[newval] = ind;
        }

        // int i = 0;
        // while(i < operations.size()) {
        //     for(int j = 0; j < nums.size(); j++) {
        //         if(nums[j] == operations[i][0]) {
        //             nums[j] = operations[i][1];
        //             break;
        //         }
        //     }
        //     i++;
        // }

        return nums;
    }
};