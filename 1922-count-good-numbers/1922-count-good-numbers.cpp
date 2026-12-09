class Solution {
public:
    const int mod = 1e9+7;

    long long pow(long long a,long long b){
        long long temp = a,ans = 1;
        while(b!=0){
            if(b&1==1){
                ans = (ans*temp)%mod;
            }
            temp = (temp*temp)%mod;
            b>>=1;
        }
        return ans;
    }

    int countGoodNumbers(long long n) {
        if(n==1) return 5;
        long long half = n/2;
        if(n%2==0)
        return (pow(4,half)*pow(5,half))%mod;
        return (pow(4,half)*pow(5,half+1))%mod;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna