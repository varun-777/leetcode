class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        int n = nums.size(),ans = 0;
        for(int i=0;i<n;i++){
            int g = 0;
            for(int j=i;j<n;j++){
                g = gcd(g,nums[j]);
                if(g==k) ans++;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna