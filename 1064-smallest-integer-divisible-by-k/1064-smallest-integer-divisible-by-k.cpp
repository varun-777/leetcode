class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if(k%2==0) return -1;
        set<int>s;
        int c = 1;
        long long temp = 1;
        while(true){
            if(temp%k==0){
                return c;
            }
            if(s.count(temp%k)) break;
            s.insert(temp%k);
            temp = (temp*10+1)%k;
            c++;
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna