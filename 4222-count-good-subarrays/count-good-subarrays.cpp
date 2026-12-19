class Solution {
public:
    long long countGoodSubarrays(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, -1);
        vector<int> st;

        for(int i = 0; i < n; ++i) {
            int x = nums[i];

            while(!st.empty() && (nums[st.back()] | x) == x) {
                st.pop_back();
            }

            if(!st.empty()) {
                left[i] = st.back();
            }

            st.push_back(i);
        }

        st.clear();

        long long ans = 0;

        for(int i = n-1; i >= 0; --i) {
            int x = nums[i];

            while(!st.empty() &&
                  nums[st.back()] != x &&
                  (nums[st.back()] | x) == x) {
                st.pop_back();
            }

            int right = n;

            if(!st.empty()) {
                right = st.back();
            }

            st.push_back(i);

            ans += 1LL * (i - left[i]) * (right - i);
        }

        return ans;
    }
};