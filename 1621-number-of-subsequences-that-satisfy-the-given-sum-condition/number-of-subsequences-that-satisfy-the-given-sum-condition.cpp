class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int ans=0, n=nums.size(), l=0, r=n-1;
        const int mod=1e9+7;
        vector<int> res(n);
        res[0]=1;
        for(int i=1; i<n; i++){
            res[i]=res[i-1]*2%mod;
        }
        while(r>=l){
            if(nums[l]+nums[r]>target)
                r--;
            else{
                ans=(ans+res[r-l])%mod;
                l++;
            }
        }
        return ans;
    }
};