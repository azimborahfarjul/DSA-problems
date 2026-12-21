class Solution {
public:
    vector<int> minEdgeReversals(int n, vector<vector<int>>& edges) {
        vector<vector<pair<int, int>>> adj(n);
        for(auto i : edges){
            int a = i[0], b = i[1]; 
            adj[a].push_back({b, 1});
            adj[b].push_back({a, -1}); 
        }
        vector<int> order;
        vector<int> par(n+1, -1);
        vector<int> ans(n, 0);
        stack<int> st;
        par[0] = -1; 
        st.push(0);
        
        while(!st.empty()){
            int node = st.top();
            st.pop(); 

            order.push_back(node); 
            for(auto [x, y] : adj[node]){
                if(x == par[node]){
                    continue;
                }
                par[x] = node; 
                if(y == -1){
                    ans[0]++; 
                }
                st.push(x); 
            }
        } 

        for(auto i : order){
            for(auto [x, y] : adj[i]){
                if(x == par[i]){
                    continue;
                }
                ans[x] = ans[i] + y; 
            }
        }
        return ans; 
    }
};