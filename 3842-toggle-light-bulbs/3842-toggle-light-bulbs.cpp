class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool> mpp;
        for(int i:bulbs){
            if(mpp.find(i)!=mpp.end()){
                mpp.erase(i);
                continue;
            }
            mpp[i]=true;
        }
        vector<int>ans;
        for(auto it:mpp){
            ans.push_back(it.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna