class Solution {
public:
    unordered_map<int,int>mp;
    int find(int x){
            if(mp[x]==x) return x;
            return mp[x] = find(mp[x]);
        }
    int minOperations(vector<int>& nums) {
        for(int num:nums){
            mp[num] = num;
        }
        int n = nums.size();
        int ans = 0;
        for(int i=0;i<n/2;i++){
            int p = find(nums[i]);
            int q = find(nums[n-i-1]);

            if(p!=q){
                mp[p] = q;
                ans++;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna