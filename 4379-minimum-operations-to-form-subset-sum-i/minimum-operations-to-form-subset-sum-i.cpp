class Solution {
public:
    int target, n; 
    vector<int> num; 
    int dp[101][5001][3];
    int solve(int i, int d, int sum){
        if(i == n){
            if(sum == target){
                return 0;
            }
            return 1e7; 
        }
        if(sum > target){
            return 1e7; 
        }
        if(sum == target){
            return 0; 
        }
        if(dp[i][sum][d] != -1){
            return dp[i][sum][d]; 
        }
        int ans = 1e7; 
        int nottake = min(solve(i+1, 0, sum), solve(i+1, 1, sum));
        int take = 1e7; 
        if(d == 0){
            int k = num[i];
            int cnt = 0; 
            while(k > 0){
                take = min({take,cnt + solve(i+1, 0, sum + k),cnt + solve(i+1, 1, sum + k)});
                k = k/2;
                cnt++; 
            }
        }else if(d == 1){
            int k = num[i];
            int cnt = 0; 
            while(sum + k <= target){
                take = min({take,cnt + solve(i+1, 1, sum + k),cnt + solve(i+1, 0, sum + k)});
                k = 2*k;
                cnt++; 
            }
        }
        ans = min({ans, take, nottake});
        return dp[i][sum][d] = ans; 
    }
    int minOperations(vector<int>& nums, int sum) {
        num = nums;
        n = nums.size(); 
        target = sum; 
        memset(dp, -1, sizeof(dp)); 
        int ans1 = solve(0, 1, 0);
        int ans2 = solve(0, 0, 0);
        int ans = min(ans1, ans2); 
        
        return (ans == 1e7 ? -1 : ans); 
    }
};