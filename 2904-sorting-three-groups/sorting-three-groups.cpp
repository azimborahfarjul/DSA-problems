class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int n = nums.size();
        int one = 0, two = 0, three = 0; 
        for(int i = 0; i<n; ++i){
            if(nums[i] == 1){
                one = 1 + one;
            }else if(nums[i] == 2){
                two = 1 + max(two, one);
            }else{
                three = 1 + max({three, two, one}); 
            }
        }

        return n - max({one, two, three});

    }
};