class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;
        int n = nums2.size();
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            if (st.empty()) {
                mp[nums2[i]] = -1;
                st.push(nums2[i]);
                continue;
            }
            while (!st.empty() && st.top() <= nums2[i])
                st.pop();
            if (st.empty())
                mp[nums2[i]] = -1;
            else
                mp[nums2[i]] = st.top();
                st.push(nums2[i]);
        }
        vector<int> ans;
        for (auto it : nums1) {
            ans.push_back(mp[it]);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna