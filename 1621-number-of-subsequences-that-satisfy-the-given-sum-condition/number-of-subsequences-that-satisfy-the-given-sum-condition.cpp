class Solution {
public:
    int mod = 1e9 + 7; 
    int power(int a, int b){
        int ans = 1;
        while(b > 0){
            if(b%2 == 1){
                ans = 1ll*ans*a%mod;
            }
            a = 1ll*a*a%mod;
            b = b/2;
        }
        return ans; 
    }
    int numSubseq(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n = nums.size(); 
        int ans = 0; 
        for(int i = 0; i<n; ++i){
            int j = upper_bound(nums.begin()+i, nums.end(), target-nums[i])-nums.begin(); 
            j--; 
            if(j < i){
                continue;
            }
            ans = 1ll*(ans + 1ll* power(2, (j-i)))%mod;
        }
        return ans; 
    }
};