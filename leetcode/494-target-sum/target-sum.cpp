class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = 0;
        for(int i = 0; i < n; i++) {
            sum += nums[i];
        }

        if(sum - target < 0 || (sum-target) % 2 != 0)
            return 0;

        int t = (sum-target)/2;

        vector<int> prev(t+1, 0), cur(t+1, 0);
        if(nums[0] == 0) prev[0] = 2;
        else prev[0] = 1;
        if(nums[0] != 0 && nums[0] <= t) prev[nums[0]] = 1;

        for(int ind = 1; ind < n; ind++) {
            for(int sum = 0; sum <= t; sum++) {
                int notTake = prev[sum];
                int Take = 0;
                if(nums[ind] <= sum) Take = prev[sum-nums[ind]];

                cur[sum] = (notTake+Take);
            }
            prev = cur;
        }
        return prev[t];
    }
};