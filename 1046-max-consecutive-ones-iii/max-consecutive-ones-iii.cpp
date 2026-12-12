class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size(), sum = 0, j = 0, ans = 0;
        for(int i = 0; i<n; ++i){
            if(nums[i] == 0){
                sum++;
            }
            while(i >= j && sum > k){
                if(nums[j] == 0){
                    sum--; 
                }
                j++; 
            }
            ans = max(ans, i-j+1);
        }
        return ans;
    }
};