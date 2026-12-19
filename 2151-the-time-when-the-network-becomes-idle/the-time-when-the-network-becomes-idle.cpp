class Solution {
public:
    int networkBecomesIdle(vector<vector<int>>& edges, vector<int>& p) {
        int n = p.size();
        vector<vector<int>> adj(n);
        for(auto& e: edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<int> t(n);
        vector<bool> vis(n);
        queue<int> q;
        int level = 0;
        q.push(0);

        while(!q.empty()) {
            int size = q.size();
            while(size--) {
                auto cur = q.front(); q.pop();
                t[cur] = 2*level;
                vis[cur] = true;
                for(auto& nei: adj[cur]) {
                    if(!vis[nei]) {
                        q.push(nei);
                        vis[nei] = true;
                    }
                }
            }
            ++level;
        }

        int ans = 0, tmp;
        for(int i = 1; i < n; ++i) {
            tmp = ((t[i] - 1) / p[i]) * p[i] + t[i];
            ans = max(ans, tmp);
        }

        return ans + 1;
    }
};