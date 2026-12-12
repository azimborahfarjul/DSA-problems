class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        long long ans = max({abs(1ll*nums[0]*nums[1]), abs(1ll*nums[n-1]*nums[n-2]), abs(1ll*nums[0]*nums[n-1])});
        return 1ll*ans*100000; 
    }
};