class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = limits.size(),ans = 0;
        for(int i=0;i<n;i++){
            int k = limits[i];
            char ch = chars[i];
            int j = 0;
            while(j<word.size()&&k!=0){
                if(word[j]==ch) {ans++; k--;}
                j++;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna