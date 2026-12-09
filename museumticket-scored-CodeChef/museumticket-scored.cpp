#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>nums(n);
        vector<int>dp(n);
        for(int i=0;i<n;i++) cin>>nums[i];
        
        dp[0] = nums[0];
        int sum = dp[0];
        for(int i=1;i<n;i++){
            dp[i] = min(dp[i-1],nums[i]);
            sum+=dp[i];
        }
        cout<<sum<<endl;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna