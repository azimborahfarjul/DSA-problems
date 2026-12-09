class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int i = 0, j = 0;
        int n = s.size(), m = sub.size();

        vector<vector<bool>> mp(128, vector<bool>(128, false));

        for (auto v : mappings) {
            mp[v[0]][v[1]] = true;
        }

        int start = 0;

        while (i < n && j < m) {
            if (s[i] == sub[j]) {
                i++;
                j++;
            } 
            else {
                bool flag = false;

                if (mp[sub[j]][s[i]]) {
                    i++;
                    j++;
                    flag = true;
                }

                if (flag == false) {
                    start++;
                    i = i - j + 1;
                    j = 0;
                }
            }
        }

        return j == m;
    }
};