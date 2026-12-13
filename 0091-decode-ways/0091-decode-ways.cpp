class Solution {
public:

    int solve(int idx,string s,vector<int>&dp){
        if(idx == s.size()) return 1;
        if(s[idx]=='0') return 0;
        if(dp[idx]!=-1) return dp[idx];
        dp[idx] = solve(idx+1,s,dp);
        if(idx+1<s.size()&&stoi(s.substr(idx,2))>=10&&stoi(s.substr(idx,2))<=26) dp[idx]+= solve(idx+2,s,dp);
        return dp[idx];
    }

    int numDecodings(string s) {
        int n = s.size();
        vector<int>dp(n,-1);
        return solve(0,s,dp);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna