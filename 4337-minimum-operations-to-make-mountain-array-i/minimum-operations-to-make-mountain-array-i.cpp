class Solution {
public:
    int inf = 1e9;
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int h = *max_element(nums.begin(), nums.end()) + n;
        vector<vector<long long>> dpl(n, vector<long long>(h+1, inf)); 
        vector<vector<long long>> dpr(n, vector<long long>(h+1, inf)); 
        for(int i = 1; i<=h; ++i){
            dpl[0][i] = abs(nums[0]-i);
        }
        for(int i = 1; i<n; ++i){
            long long best = inf;
            for(int j = 1; j<=h; ++j){
                dpl[i][j] = abs(nums[i]-j) + best; 
                best = min(dpl[i-1][j], best);
            }
        }

        for(int i = 1; i<=h; ++i){
            dpr[n-1][i] = abs(nums[n-1]-i);
        }
        for(int i = n-2; i>=0; --i){
            long long best = inf;
            for(int j = 1; j<=h; ++j){
                dpr[i][j] = abs(nums[i]-j) + best; 
                best = min(dpr[i+1][j], best);
            }
        }
        long long ans = 1e9; 
        for(int i = 1; i<n-1; ++i){
            for(int j = 1; j<=h; ++j){
                int cost = abs(nums[i]-j);
                ans = min(ans, dpl[i][j] + dpr[i][j] - cost);
            }
        }
        return (ans == inf ? -1 : ans);
    }
};