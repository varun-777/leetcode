class Solution {
public:
    int solve(int idx, vector<int>& nums, int n,int maxx,int minn,int ans) {
        if (idx == n) {
            return ans;
        }
        int x = nums[idx];
        int newmin = min({x,x*minn,maxx*x});
        int newmax = max({x,x*maxx,minn*x});
        ans = max(ans,newmax);
        return solve(idx+1,nums,n,newmax,newmin,ans);
    }

    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        return solve(1, nums, n,nums[0],nums[0],nums[0]);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna