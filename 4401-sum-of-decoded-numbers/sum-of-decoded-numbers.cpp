class Solution {
public:
    int mod = 1e9+7; 
    long long solve(long long &x, long long &y, int &mod){
        long long ans = 1;
        while(y>0){
            if(y%2 == 1){
                ans = 1ll*ans*x%mod;
            }
            y = y/2;
            x = 1ll*x*x%mod;
        }
        return ans%mod; 
    }
    int sumDecoded(vector<long long>& nums) {
        int ans = 0;
        for(auto i : nums){
            long long w = i%10; 
            long long d = i/10; 
            long long x = 0, y = 0; 
            string str = "";
            while(d > 0){
                int k = d%10; 
                d = d/10;
                str += (k+'0');
            }
            reverse(str.begin(), str.end());
            for(int k = 0; k<w; ++k){
                x = 10*x + (str[k]-'0');
            }
            for(int k = w; k<str.size(); ++k){
                y = 10*y + (str[k]-'0');
            }

            ans = 1ll*(ans + solve(x, y, mod))%mod; 
        }
        return ans; 
    }
};