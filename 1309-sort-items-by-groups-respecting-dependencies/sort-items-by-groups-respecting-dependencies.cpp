
class Solution {
public:

    vector<int> topo(int n, vector<vector<int>>& adj, vector<int>& ind){

        queue<int> q;

        for(int i = 0; i < n; ++i){
            if(ind[i] == 0){
                q.push(i);
            }
        }

        vector<int> res;

        while(!q.empty()){

            int node = q.front();
            q.pop();

            res.push_back(node);

            for(auto i : adj[node]){
                ind[i]--;

                if(ind[i] == 0){
                    q.push(i);
                }
            }
        }

        if(res.size() != n){
            return {};
        }

        return res;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& b) {

        for(int i = 0; i < n; ++i){
            if(group[i] == -1){
                group[i] = m++;
            }
        }
        vector<vector<int>> adj1(n);
        vector<vector<int>> adj2(m);

        vector<int> ind1(n, 0);
        vector<int> ind2(m, 0);

        for(int i = 0; i < n; ++i){
            for(auto j : b[i]){
                adj1[j].push_back(i);
                ind1[i]++;
                if(group[j] != group[i]){
                    adj2[group[j]].push_back(group[i]);
                    ind2[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topo(n, adj1, ind1);
        if(itemOrder.empty()){
            return {};
        }

        vector<int> groupOrder = topo(m, adj2, ind2);
        if(groupOrder.empty()){
            return {};
        }

        vector<vector<int>> v(m);
        for(auto i : itemOrder){
            v[group[i]].push_back(i);
        }


        vector<int> ans;
        for(auto i : groupOrder){
            for(auto j : v[i]){
                ans.push_back(j);
            }
        }

        return ans;
    }
};
