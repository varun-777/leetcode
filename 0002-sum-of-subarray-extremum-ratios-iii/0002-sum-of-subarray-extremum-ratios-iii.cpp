class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans = 0,n = nums.size(),temp = 1;
        for(int i = 1;i<n;i++){
            if(nums[i] == nums[i-1]){
                temp++;
            }
            else{
                ans+=(temp*(temp+1))/2;
                temp =1;
            }
        }
        ans+=(temp*(temp+1))/2;
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna