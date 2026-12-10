class Solution {
public:
    int numDecodings(string s) {
        int n = s.length();
        int curr = 0, next = 1, next2 = 0;
        for (int i = n - 1; i >= 0; i--) {
            curr = 0;
            if (s[i] != '0' ) {
                curr = next;
                if (i + 1 < n) {
                    int k = stoi(s.substr(i, 2));
                    if (k >= 10 && k <= 26)
                        curr = curr + next2;
                }
            }
            next2 = next;
            next = curr;
        }
        return curr;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna