class Solution {
public:

    bool solve(int idx,vector<int>&nums,int target,int n,vector<vector<int>>&dp){
        if(target==0) return true;
        if(idx == n){
            return false;
        }
        if(dp[idx][target]!=-1) return dp[idx][target];
        bool pick = false;
        if(target>=nums[idx])
        pick = solve(idx+1,nums,target-nums[idx],n,dp);
        bool nonpick = solve(idx+1,nums,target,n,dp);
        return dp[idx][target] = pick||nonpick;
    }

    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(auto it:nums) sum+=it;
        if(sum%2==1) return false;
        vector<vector<int>>dp(n+1,vector<int>(10001,-1));
        return solve(0,nums,sum/2,n,dp);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna