class Solution {
public:
    long long maxScore(vector<int>& nums, int x) {
        int n = nums.size();
        vector<vector<long long>> dp(n+1, vector<long long>(3, 0));
        for(int i = n-1; i>=0; --i){
            dp[i][0] = dp[i+1][0];
            dp[i][1] = dp[i+1][1];

            int k = nums[i]%2; 
            if(k == 0){
                dp[i][0] = nums[i] + dp[i+1][0];
                dp[i][1] = max(dp[i+1][1], nums[i] -x  + dp[i+1][0]);
            }else{
                dp[i][0] = max(nums[i]-x + dp[i+1][1], dp[i+1][0]);
                dp[i][1] = nums[i] + dp[i][1];
            }
        }
        return dp[0][nums[0]%2]; 
    }
};