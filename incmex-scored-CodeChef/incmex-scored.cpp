#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	const int mod = 998244353;
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        long long ans = 1;
        vector<int>temp(n);
        for(int i=n-1;i>=0;i--){
            while(!temp.empty()&&temp.back()<=vec[i]){
                temp.pop_back();
            }
            temp.push_back(vec[i]);
            ans = (ans*temp.size())%mod;
        }
        cout<<ans<<endl;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna