class Solution {
public:

    int digitsum(int n){
        int sum = 0;
        while(n!=0){
            sum += n%10;
            n/=10;
        }
        return  sum;
    }
    
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();

        long long freq[85] = {0};
        long long valid_pairs = 0;
        for(int j = d;j<n;j++){
            int left = digitsum(nums[j-d]);
            freq[left]++;
            int curr = digitsum(nums[j]);
            valid_pairs +=freq[curr];
        }
        return valid_pairs;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna