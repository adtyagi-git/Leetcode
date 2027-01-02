class Solution {
public:
    int secondHighest(string s) {
        int second=INT_MIN,first=INT_MIN;
        for(int i:s){
            if(i>='a' && i<='z') continue;
            if((i-'0')>first){
                second=first;
                first=(i-'0');
            }
            else if((i-'0')>second && (i-'0')<first){
                second=(i-'0');
            }
        }
        return second==INT_MIN ? -1 : second;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna