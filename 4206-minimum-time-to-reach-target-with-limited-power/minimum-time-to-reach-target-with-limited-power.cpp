class Solution {
public:
    vector<long long> minTimeMaxPower(int n, vector<vector<int>>& edges,int power, vector<int>& cost, int source, int target) {

        vector<vector<pair<int,int>>> adj(n);
        for (auto i : edges) {
            adj[i[0]].push_back({i[1], i[2]});
        }

        const long long INF = LLONG_MAX;

        vector<vector<long long>> dis(n, vector<long long>(power + 1, INF));
        priority_queue<vector<long long> , vector<vector<long long>>,greater<vector<long long>>> q;
        q.push({0, 0, source});
        dis[source][0] = 0;

        while (!q.empty()) {
            auto v = q.top();
            q.pop();

            long long dist = v[0];
            int c = v[1];
            int node = v[2];

            if (dis[node][c] != dist) continue;

            if (node == target) {
                return {dist, power - c};
            }

            for (auto i : adj[node]) {
                int next = i.first;
                int time1 = i.second;

                int newPower = c + cost[node];

                if (newPower <= power) {
                    long long newDist = dist + time1;

                    if (dis[next][newPower] > newDist) {
                        dis[next][newPower] = newDist;
                        q.push({newDist, newPower, next});
                    }
                }
            }
        }

        return {-1, -1};
    }
};