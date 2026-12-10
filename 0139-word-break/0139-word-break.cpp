class Solution {
public:

    bool solve(int idx,string s,int n,vector<string>&words,vector<int>&dp){
        if(idx==n) return true;

        if(dp[idx]!=-1) return dp[idx];

        for(int i = idx;i<n;i++){
            string word = s.substr(idx,i-idx+1);
            if(find(words.begin(), words.end(), word)!= words.end()){
                if(solve(i+1,s,n,words,dp)) return dp[idx] = 1;
            }
        }
        return dp[idx] = 0;
    }


    bool wordBreak(string s, vector<string>& words) {
        int n = s.size();
        vector<int>dp(n,-1);
        return solve(0,s,n,words,dp);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna