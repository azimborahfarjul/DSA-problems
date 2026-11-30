class Solution {
public:
    int countValidStrings(int n, int k) {
        int mod = 1e9+7;
        int ans = 1;
        for(int i = 0; i<k; ++i){
            ans = (1ll*ans*26)%mod;
        }
        for(int i = k; i<n; ++i){
            ans = (1ll*ans*25)%mod;
        }
        return ans;
    }
};