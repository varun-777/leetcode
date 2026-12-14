class Solution {
public:

    int solve(int idx,vector<int>&nums,int target){

        if(idx<0){
           if(target==0) return 1;
            return 0;
        }
        int neg = solve(idx-1,nums,target - nums[idx]);
        int pos = solve(idx-1,nums,target + nums[idx]);

        return neg+pos;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        return solve(n-1,nums,target);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna