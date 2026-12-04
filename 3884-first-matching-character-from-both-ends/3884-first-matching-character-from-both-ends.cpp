class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i= 0 ;
        while(i<n){
            if(s[i]==s[n-i-1]) return i;
            i++;
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna