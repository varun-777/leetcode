class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0,n = s.size();
        for(auto it:words){
            for(char ch: it){
                if(ch != s[i]) return false;
                i++;
            }
            if(i>=n) break;
        }
        if(i<n) return false;
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna