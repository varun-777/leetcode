class Solution {
public:
    int minCostClimbingStairs(vector<int>& nums) {
        int n = nums.size();
        if (n == 2)
            return min(nums[0], nums[1]);
        int a = nums[0], b = nums[1], temp;
        for (int i = 2; i < n; i++) {
            temp = nums[i] + min(a, b);
            a = b;
            b = temp;
        }
        return min(a,b);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna