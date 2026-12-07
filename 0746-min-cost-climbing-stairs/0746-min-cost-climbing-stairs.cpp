class Solution {
public:
    int solve(int idx, vector<int>& nums, vector<int>& dp) {
        if (idx >= nums.size())
            return 0;
        int sub1 = INT_MAX, sub2 = INT_MAX;
        if (dp[idx] != -1)
            return dp[idx];
        sub1 = solve(idx + 2, nums, dp);
        sub2 = solve(idx + 1, nums, dp);
        return dp[idx] = nums[idx] + min(sub1, sub2);
    }

    int minCostClimbingStairs(vector<int>& nums) {
        int n = nums.size();
        if (n == 2)
            return min(nums[0], nums[1]);
        vector<int> dp(n + 1, -1);
        return min(solve(0, nums, dp), solve(1, nums, dp));
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna