
class Solution {
public:
    int longestCycle(vector<int>& edges) {
        int n = edges.size();

        vector<int> vis(n, -1);
        vector<int> pos(n, -1);

        int ans = -1;

        for(int i = 0; i < n; i++) {

            if(vis[i] != -1) continue;

            int u = i;
            int step = 0;

            while(u != -1 && vis[u] == -1) {
                vis[u] = i;
                pos[u] = step++;

                u = edges[u];
            }

            if(u != -1 && vis[u] == i) {
                ans = max(ans, step - pos[u]);
            }
        }

        return ans;
    }
};
