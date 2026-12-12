class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n;i++) if(nums[i]<0) nums[i] = -nums[i];
        sort (nums.begin(), nums.end());
        return 1LL*nums[n-1]*nums[n-2]*(1e5);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna