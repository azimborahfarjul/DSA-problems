
class Solution {
public:
    vector<pair<int,int>> generate(int x, int sum) {
        map<int,int> mp;

        int divisions = 0;

        while (x > 0) {
            int val = x;
            int mul = 0;

            while (val <= sum) {
                if (!mp.count(val) || mp[val] > divisions + mul) {
                    mp[val] = divisions + mul;
                }

                if (val > sum / 2) break;

                val *= 2;
                mul++;
            }

            x /= 2;
            divisions++;
        }

        vector<pair<int,int>> res;

        for (auto [val, cost] : mp) {
            res.push_back({val, cost});
        }

        return res;
    }

    int minOperations(vector<int>& nums, int sum) {
        const int INF = 1e9;

        vector<int> dp(sum + 1, INF);
        dp[0] = 0;

        for (int x : nums) {
            auto options = generate(x, sum);

            for (int s = sum; s >= 1; s--) {
                for (auto [val, cost] : options) {
                    if (s >= val && dp[s - val] != INF) {
                        dp[s] = min(dp[s],
                                    dp[s - val] + cost);
                    }
                }
            }
        }

        return dp[sum] == INF ? -1 : dp[sum];
    }
};
