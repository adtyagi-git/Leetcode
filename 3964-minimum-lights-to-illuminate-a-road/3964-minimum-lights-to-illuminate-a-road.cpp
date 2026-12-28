class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int L=max(i-lights[i],0);
                int R=min(lights[i]+i,n-1);
                diff[L]+=1;
                if(R+1<n){
                    diff[R+1]-=1;
                }
            }
        }
        int count=0;
        int cusum=0;
        for(int i=0;i<n;i++){
            cusum+=diff[i];
            if(cusum==0){
                count+=1;
                cusum+=1;
                int R=min(n-1,i+2);
                if(R+1<n){
                    diff[R+1]-=1;
                }
            }
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna