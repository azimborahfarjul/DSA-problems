class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n = nums.size();
        long long ans = nums[0] + nums[n-1];
        if(n == 2){
            return ans; 
        }
        sort(nums.begin()+1, nums.end()-1);
        for(int i = 1; i<n-2; i+=2){
            long long val = nums[i] + nums[i+1];
            if(val >= 0){
                break;
            }
            ans = ans + val;
        }
        return ans; 
    }
};