class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans(nums.begin(), nums.end());
        ans[0] = nums[0], ans[n - 1] = nums[n - 1];
        while (k--) {
            for (int i = 0; i < n ; i++) {
                if (i>0&&nums[i] > nums[i - 1])
                    ans[i] = ans[i] + 1;
                if (i<n-1&&nums[i] <= nums[i + 1])
                    ans[i] = ans[i] - 1;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna