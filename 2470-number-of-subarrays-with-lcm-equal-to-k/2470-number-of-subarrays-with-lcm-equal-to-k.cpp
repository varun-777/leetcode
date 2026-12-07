class Solution {
public:

    int subarrayLCM(vector<int>& nums, int k) {
        int ans = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            long long l = 1;
            for(int j=i;j<n;j++){
                l = lcm(l,nums[j]);
                if(l>k) break;
                if(l==k) ans++;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna