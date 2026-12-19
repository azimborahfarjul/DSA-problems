
class Solution {
public:
    int minKBitFlips(vector<int>& nums, int k) {
        int n = nums.size();

        vector<int> diff(n + 1, 0);

        int flipped = 0;
        int ans = 0;

        for(int i = 0; i < n; ++i) {

            flipped += diff[i];

            if((nums[i] + flipped) % 2 == 0) {

                if(i + k > n) {
                    return -1;
                }

                ++ans;
                ++flipped;

                diff[i + k]--;
            }
        }

        return ans;
    }
};
