class Solution {
public:
    bool countNode(int node, int target, int par, vector<vector<int>> &adj, vector<int> &cnt){
        if(node == target){
            cnt[node]++; 
            return true;
        }
        for(auto i : adj[node]){
            if(i == par){
                continue;
            }
            if(countNode(i, target, node, adj, cnt)){
                cnt[node]++;
                return true;
            }
        }
        return false;
    }

    pair<int, int> result(int node, int par, vector<vector<int>> &adj, vector<int> &cnt, vector<int> &price){
        int notHaved = cnt[node]*price[node];
        int haved = cnt[node]*(price[node]/2);
        for(auto i : adj[node]){
            if(i == par){
                continue;
            }
            auto [a, b] = result(i, node, adj, cnt, price);  
            notHaved += min(a, b);
            haved += a;
        }
        return {notHaved, haved}; 
    }

    int minimumTotalPrice(int n, vector<vector<int>>& edges, vector<int>& price, vector<vector<int>>& trips) {
        vector<vector<int>> adj(n); 
        for(auto i : edges){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        vector<int> cnt(n, 0); 
        for(auto i : trips){
            countNode(i[0], i[1], -1, adj, cnt);
        }
        auto [nothaved, haved] = result(0, -1, adj, cnt, price);
        return min(nothaved, haved); 
    }
};