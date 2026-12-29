class Solution {
public:

    int minTimeToReach(vector<vector<int>>& moveTime) {
        int n = moveTime.size(), m = moveTime[0].size(); 
        int dx[4] = {-1, 0, 1, 0};
        int dy[4] = {0, -1, 0, 1}; 

        priority_queue<vector<long long>, vector<vector<long long>>, greater<vector<long long>>> q;
        q.push({0, 0, 0, 0}); 
        vector<vector<long long>> dis(n, vector<long long>(m, 1e16)); 
        dis[0][0] = 0;

        while(!q.empty()){
            vector<long long> v = q.top(); 
            q.pop(); 

            if(v[0] > dis[v[1]][v[2]]) continue;

            for(int k = 0; k < 4; ++k){
                int nx = v[1] + dx[k];
                int ny = v[2] + dy[k];

                if(nx >= 0 && ny >= 0 && nx < n && ny < m){
                    long long val = max(v[0], (long long)moveTime[nx][ny]) + (v[3] % 2 == 0 ? 1 : 2); 
                    if(dis[nx][ny] > val){
                        dis[nx][ny] = val;
                        q.push({val, nx, ny, v[3] + 1});
                    }
                }
            }
        }
        return dis[n-1][m-1]; 
    }
};