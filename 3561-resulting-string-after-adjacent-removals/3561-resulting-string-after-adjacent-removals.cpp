class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        if (n == 1)
            return s;
        string temp = "";
        temp += s[0];
        for (int i = 1; i < n; i++) {
            if (temp.size() != 0) {
                int k = temp.size() - 1;
                if (abs(temp[k] - s[i]) == 1 ||
                    (temp[k] == 'a' && s[i] == 'z') ||
                    temp[k] == 'z' && s[i] == 'a')
                    temp.pop_back();
                else
                temp.push_back(s[i]);
            } else
                temp.push_back(s[i]);
        }
        return temp;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna