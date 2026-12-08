class Solution {
public:
// T.C = 
    int deleteAndEarn(vector<int>& nums) {
        int n = nums.size();
        int maxx = *max_element(nums.begin(),nums.end());
        vector<int>freq(maxx+1,0);
        vector<int>dp(maxx+1,0);
        for(auto it:nums) freq[it]++;
        if(freq[1]!=0) dp[1] = freq[1];
        for(int i=2;i<=maxx;i++){
            dp[i] = max(dp[i-1],i*freq[i]+dp[i-2]);
        }
        return dp[maxx];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna