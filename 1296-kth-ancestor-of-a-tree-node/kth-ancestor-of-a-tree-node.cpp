class TreeAncestor {
public:
    vector<vector<int>> up; 
    int LOG = 31; 
    TreeAncestor(int n, vector<int>& parent) {
        // LOG = 1;
        // while((1<<LOG) <= n){
        //     LOG++; 
        // }
        up.assign(n, vector<int>(LOG, -1)); 
        for(int i = 0; i<n; ++i){
            up[i][0] = parent[i]; 
        }
        for(int i = 1; i<LOG; ++i){
            for(int j = 0; j<n; ++j){
                int node = up[j][i-1];
                if(node == -1){
                    continue;
                }
                up[j][i] = up[node][i-1]; 
            }
        }
    }
    
    int getKthAncestor(int node, int k) {
        for(int j = 0; j<LOG; ++j){
            if(k&(1<<j)){
                node = up[node][j];
                if(node == -1){
                    return -1; 
                }
            }
        }
        return node; 
    }
};

/**
 * Your TreeAncestor object will be instantiated and called as such:
 * TreeAncestor* obj = new TreeAncestor(n, parent);
 * int param_1 = obj->getKthAncestor(node,k);
 */