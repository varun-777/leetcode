class Solution {
public:
    int minCostClimbingStairs(vector<int>& nums) {
        int n = nums.size();
        if (n == 2)
            return min(nums[0], nums[1]);
        vector<int> dp(n+2, 0);
        for (int i = n-1; i >= 0; i--) {
            dp[i] = nums[i]+min(dp[i+2],dp[i+1]);
        }
        return min(dp[0],dp[1]);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna