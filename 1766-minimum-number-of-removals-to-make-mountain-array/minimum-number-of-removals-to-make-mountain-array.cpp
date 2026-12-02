class Solution {
public:
    int minimumMountainRemovals(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 1), rp(n, 1);
        for(int i = 0; i<n; ++i){
            for(int j = 0; j<i; ++j){
                if(nums[i] > nums[j]){
                    dp[i] = max(dp[i], 1 + dp[j]);
                }
            }
        }
        for(int i = n-1; i>=0; --i){
            for(int j = i+1; j < n; ++j){
                if(nums[i] > nums[j]){
                    rp[i] = max(rp[i], 1 + rp[j]);
                }
            }
        }
        int ans = 1; 
        for(int i = 1; i<n-1; ++i){
            if(dp[i] == 1 or rp[i] == 1){
                continue;
            }
            ans = max(ans, dp[i] + rp[i]-1);
        }
        
        return n-ans; 
    }
};