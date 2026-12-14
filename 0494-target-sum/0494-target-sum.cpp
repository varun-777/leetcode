class Solution {
public:

    int solve(int idx,vector<int>&nums,int target,vector<vector<int>>&dp){

        if(idx<0){
           if(target==0) return 1;
            return 0;
        }
        if(dp[idx][target+2000]!=-1) return dp[idx][target+2000];
        int neg = solve(idx-1,nums,target - nums[idx],dp);
        int pos = solve(idx-1,nums,target + nums[idx],dp);

        return dp[idx][target+2000] = neg+pos;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>>dp(n,vector<int>(4001,-1));
        return solve(n-1,nums,target,dp);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna