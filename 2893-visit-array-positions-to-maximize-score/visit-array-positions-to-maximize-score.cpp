class Solution {
public:
    long long maxScore(vector<int>& nums, int x) {
        long long odd = -1e17, even = -1e17;
        if(nums[0]%2 == 0){
            even = 0;
        }else{
            odd = 0;
        }
        for(auto i : nums){
            if(i%2 == 0){
                even = max(even + i, odd + i - x);
            }else{
                odd = max(odd + i, even + i - x);
            }
        }
        return max(even, odd); 
    }
};