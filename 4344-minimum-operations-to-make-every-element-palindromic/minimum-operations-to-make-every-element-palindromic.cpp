vector<long long> even, odd;
bool done = false;
void solve() {
    done = true;
    for (int len = 1; len <= 9; ++len) {
        int half = (len + 1) / 2;
        long long left = pow(10, half - 1);
        long long right = pow(10, half);
        for (int i = left; i < right; ++i) {
            string s = to_string(i);
            string rev = s;
            if (len % 2 == 1) {
                rev.pop_back();
            }
            reverse(rev.begin(), rev.end());
            long long ans = stoll(s + rev);
            if (ans <= 1e9) {
                if (ans % 2 == 0) {
                    even.push_back(ans);
                } else {
                    odd.push_back(ans);
                }
            }
        }
    }
}

class Solution {
public:
    long long minOperations(vector<int>& nums) {
        if (done == false) {
            solve();
        }
        long long ans = 0;
        for (auto i : nums) {
            if (i % 2 == 0) {
                long long up =
                    upper_bound(even.begin(), even.end(), i) - even.begin();
                ans = ans + min(abs(i - even[up]), abs(i - even[up - 1]));
            }
            if (i % 2 == 1) {
                long long up =
                    upper_bound(odd.begin(), odd.end(), i) - odd.begin();
                ans = ans + min(abs(i - odd[up]), abs(i - odd[up - 1]));
            }
        }
        return ans / 2;
    }
};