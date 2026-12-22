class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for (char ch : s)
            mp[ch]++;
        vector<pair<int, int>> vec;
        for (auto it : mp)
            vec.push_back({it.first, it.second});
        sort(vec.begin(), vec.end(),
             [](const pair<int, int>& a, const pair<int, int>& b) {
                 return a.second < b.second;
             });

        if (mp.size() <= k)
            return 0;
        int i = 0, res = 0;
        while (i<vec.size()&&mp.size()!= k) {
            res += vec[i].second;
            mp.erase(vec[i].first);
            i++;
        }
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna