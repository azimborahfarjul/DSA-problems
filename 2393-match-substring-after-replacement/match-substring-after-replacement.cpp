class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();

        bool can[128][128] = {};

        for (auto &v : mappings) {
            can[v[0]][v[1]] = true;
        }

        for (int i = 0; i <= n - m; ++i) {
            bool flag = true;

            for (int j = 0; j < m; ++j) {
                if (s[i + j] != sub[j] && !can[sub[j]][s[i + j]]) {
                    flag = false;
                    break;
                }
            }

            if (flag) return true;
        }

        return false;
    }
};