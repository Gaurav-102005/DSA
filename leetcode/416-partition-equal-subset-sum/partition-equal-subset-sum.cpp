class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }
        int t = 0;
        if(sum % 2 == 0) {
            t = sum/2;
        }
        else {
            return false;
        }

        vector<bool> prev(t+1, 0), cur(t+1, 0);
        prev[0] = cur[0] = true;
        if(nums[0] <= t) prev[nums[0]] = true;
        for(int i = 1; i < n; i++) {
            for(int j = 1; j <= t; j++) {
                bool notTake = prev[j];
                bool Take = false;
                if(j >= nums[i]) Take = prev[j-nums[i]];
                cur[j] = Take | notTake;
            }
            prev = cur;
        }
        return prev[t];
    }
};