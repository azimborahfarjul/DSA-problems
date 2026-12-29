class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        long long ans = 0;
        struct State { int a, g, cnt; };
        vector<State> prev;

        for (int x : nums) {
            vector<State> curr;
            curr.push_back({x, x, 1});

            for (const auto& s : prev) {
                int na = s.a & x;
                int ng = gcd(s.g, x);
                if (curr.back().a == na && curr.back().g == ng) {
                    curr.back().cnt += s.cnt;
                } else {
                    curr.push_back({na, ng, s.cnt});
                }
            }

            for (const auto& s : curr) {
                if (s.a == s.g) {
                    ans += s.cnt;
                }
            }

            prev = curr;
        }

        return ans;
    }
};