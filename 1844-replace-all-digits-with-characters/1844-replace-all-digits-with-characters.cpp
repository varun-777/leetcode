class Solution {
public:
    string replaceDigits(string s) {
        string temp,ans = "";
        int n = s.size(),i=0;
        while(i<n){
            temp = s.substr(i,2);
            char k = temp[0]+temp[1]-'0';
            temp[1] = k;
            ans+=temp;
            i+=2;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna