class Solution {
public:
    bool check(vector<int>&nums, int k, long long mid){
        int n = nums.size();
        int count = 0;
        for(int i = 0; i<n; ++i){
            if(nums[i] <= mid){
                count++;
                i++;
            }
        }
        return count >= k; 
    }
    int minCapability(vector<int>& nums, int k) {
        long long l = 1, r = 1e9, ans = 0;
        while(r >= l){
            long long mid = (l + r)/2;
            if(check(nums, k, mid)){
                ans = mid;
                r = mid-1;
            }else{
                l = mid+1;
            }
        }
        return ans;
    }
};