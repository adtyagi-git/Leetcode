class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int del=0;
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
        }
        sort(freq.begin(),freq.end(),greater<int>());
        for(int i=k;i<26;i++){
            del+=freq[i];
        }
        return del;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna