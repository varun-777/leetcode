class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int i = 0;
        while(true){
            numAdults -= 4;
            numChildren -= 8;
            if(numAdults<0){
                numChildren -= abs(numAdults);
                numAdults = 0; 
            }
            if(numChildren<0) return i*5;
            i++;
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna