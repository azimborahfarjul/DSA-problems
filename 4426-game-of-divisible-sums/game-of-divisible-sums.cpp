class Solution {
public:
    int n; 
    vector<int> arr; 
    long long dp[100100];
    long long solve(int i){
        if(i >= n){
            return 0;
        }
        int sum1 = 0;
        if(i < n-1){
            sum1 = arr[i] + arr[i+1]; 
        }
        if(dp[i] != -1){
            return dp[i]; 
        }
        long long ans = -1e15;
        if(arr[i]%3 == 0){
            ans = max(ans, arr[i] - solve(i+1));
        }else if(arr[i]%3 != 0){
            ans = max(ans, arr[i] + solve(i+1));
        }
        if(sum1%3 == 0){
            ans = max(ans, sum1 - solve(i+2));
        }else{
            ans = max(ans, sum1 + solve(i+2));
        }
        return dp[i] = ans; 
    }
    long long maxDifference(vector<int>& nums) {
        n = nums.size();
        arr = nums; 
        memset(dp, -1, sizeof(dp)); 
        return solve(0);
    }
};