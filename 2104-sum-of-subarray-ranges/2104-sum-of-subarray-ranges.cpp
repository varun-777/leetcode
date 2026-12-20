class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            int maxx = INT_MIN,minn = INT_MAX;
            for(int j=i;j<n;j++){
                maxx = max(maxx,nums[j]);
                minn = min(minn,nums[j]);
                ans+=(maxx-minn);
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna