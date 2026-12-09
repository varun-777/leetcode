class Solution {
public:
    int concatenatedBinary(int n) {
        long long res = 0;
        int mod = 1e9 + 7;
        
        for (int i = 1; i <= n; i++) {
            string s = bitset<18>(i).to_string();
            int j = 0;
            while (j < s.size() && s[j] == '0') j++;
            for (; j < s.size(); j++) {
                res = ((res * 2) + (s[j] - '0')) % mod;
            }
        }
        
        return res;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna