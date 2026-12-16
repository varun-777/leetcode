#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        int n;
        long long s;
        cin>>n>>s;
        vector<long long> d(n),a(n);
        for(int i=0;i<n;i++) cin>>d[i];
        for(int i=0;i<n;i++) cin>>a[i];
        long long minn = 0;
        int flag = 0;
        for(int i=0;i<n;i++){
            if(3*d[i]<a[i]){
                cout<<-1<<endl;
                flag = 1;
                continue;
            }
            if(a[i]>d[i]){
                long long need = (a[i]-d[i]+1)/2;
                minn = max(minn,need);
            }
        }
        if(!flag)
        cout<<s+4*minn<<endl;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna