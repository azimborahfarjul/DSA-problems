class Solution {
public:
    long long shadowPairs(vector<int>& nums) {
        stack<pair<int,int>> st;

        long long ans = 0;
        long long total = 0;

        for (auto x : nums) {

            while (!st.empty() && st.top().first > x) {
                total -= st.top().second;
                st.pop();
            }

            int equal = 0;

            if (!st.empty() && st.top().first == x) {
                equal = st.top().second;
            }

            ans += total - equal;

            if (equal) {
                st.top().second++;
            }
            else {
                st.push({x, 1});
            }

            total++;
        }

        return ans;
    }
};