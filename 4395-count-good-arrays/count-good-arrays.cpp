class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        int mod = 1e9+7; 
        vector<vector<long long>> dp(n, vector<long long>(102, 0));
        for(int i = 1; i<=nums[0]; ++i){
            dp[0][i] = 1;
        }
        for(int i = 1; i<n; ++i){
            int val = nums[i];
            for(int j = 1; j<=val; ++j){
                dp[i][j] = 1ll*(dp[i][j]%mod + dp[i-1][j]%mod + dp[i-1][j-1]%mod + dp[i-1][j+1]%mod)%mod; 
            }
        }
        int ans = 0;
        for(int i = 1; i<=nums[n-1]; ++i){
            ans = (ans + dp[n-1][i])%mod;
        }
        return ans; 
    }
};