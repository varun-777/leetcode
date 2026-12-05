class Solution {
public:
    string decryptMessage(string s) {
        string ans = "";
        int n = s.size();
        vector<int>keys;
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                string p = "";
                while(isdigit(s[i])){
                    p+=s[i];
                    i++;
                }
                int x = stoi(p);
                keys.push_back(x);
                i--;
            }
        }
        int k = 0;
        for(int i=0;i<n;i++){
            if(s[i]==' '){
                ans+= " ";
                k++; continue;
            }
            if(s[i]=='#'||isdigit(s[i])){
                continue;
            }
            keys[k] = keys[k]%26;
            if((s[i]-keys[k])<97){
                int y = 97+(26-(97-(s[i]-keys[k])));
                 ans += (char)y;
            }
            else ans += s[i] - keys[k];
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna