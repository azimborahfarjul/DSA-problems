
class Solution {
public:
    vector<int> vis;
    vector<vector<int>> adj;

    void dfs(int i, vector<int> &p, int c) {
        vis[i] = 1;
        p[i] = c;

        for(auto j : adj[i]) {
            if(vis[j] == 0) {
                dfs(j, p, c);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        vis.assign(n, 0);
        adj.assign(n, {});

        for(auto i : pairs) {
            int a = i[0], b = i[1];

            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        int c = 0;
        vector<int> p(n, 0);

        for(int i = 0; i < n; i++) {
            if(vis[i] == 0) {
                c++;
                dfs(i, p, c);
            }
        }

        map<int, set<int>> mp;

        for(auto i : pairs) {
            int a = i[0], b = i[1];

            mp[p[a]].insert(a);
            mp[p[b]].insert(b);
        }

        string ans = s;

        for(auto [x, y] : mp) {
            string s1 = "";

            for(auto j : y) {
                s1 += s[j];
            }

            sort(s1.begin(), s1.end());

            int k = 0;

            for(auto j : y) {
                ans[j] = s1[k];
                k++;
            }
        }

        return ans;
    }
};
