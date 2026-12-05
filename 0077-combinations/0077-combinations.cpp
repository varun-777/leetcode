class Solution {
public:

    void solve(int idx,int n,int k,vector<vector<int>>&ans,vector<int>temp){
        if(temp.size()==k){
            ans.push_back(temp);
            return;
        }
        for(int i=idx;i<=n;i++){
                temp.push_back(i);
                idx++;
                solve(idx,n,k,ans,temp);
                temp.pop_back();
        }
    }

    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>>ans;
        int idx = 1;
        solve(idx,n,k,ans,{});
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna