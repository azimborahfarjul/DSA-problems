class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> v(n+1, 0);
        for(int i = 0; i<n; ++i){
            if(lights[i] == 0){
                continue;
            }
            int minval = max(0, i-lights[i]);
            int maxval = min(n-1, i+lights[i]);
            v[minval]++;
            v[maxval+1]--;
        }
        for(int i = 1; i<n; ++i){
            v[i] += v[i-1];
        }
        int count = 0;
        int ans = 0;
        for(int i = 0; i<n; ++i){
            if(v[i] == 0){
                count++;
            }else{
                ans += (count+2)/3;
                count = 0;
            }
        }
        if(count != 0){
            ans += (count+2)/3;
        }
        return ans;
    }
};