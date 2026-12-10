class Solution {
public:
    int solve(int idx,int n,string s,vector<int>&dp){
        if(idx>=n) return 1;
        if(s[idx]=='0') return 0;

        if(dp[idx]!=-1) return dp[idx];

        int ways = 0;
        ways = solve(idx+1,n,s,dp);
    
        if(idx+1<n&&stoi(s.substr(idx,2))<=26) 
        ways+= solve(idx+2,n,s,dp);
        return dp[idx] = ways;
    }

    int numDecodings(string s) {
        int n = s.size();
        vector<int>dp(n,-1);
        return solve(0,n,s,dp);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna