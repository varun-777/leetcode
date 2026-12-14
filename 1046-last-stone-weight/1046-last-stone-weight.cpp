class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> maxheap(stones.begin(), stones.end());
        
        while (maxheap.size() > 1) {
            int x = maxheap.top(); 
            maxheap.pop();
            
            int y = maxheap.top();
            maxheap.pop();
            
            if (x != y) {
                maxheap.push(x - y);
            }
        }
        
        return maxheap.empty() ? 0 : maxheap.top();
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna