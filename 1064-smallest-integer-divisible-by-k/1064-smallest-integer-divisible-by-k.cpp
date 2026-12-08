class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if(k%2==0) return -1;
        long long temp = 1%k;
        for(int i=1;i<=k;i++){
            if(temp==0){
                return i;
            }
            temp = (temp*10+1)%k;
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna