class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        vector<int> prev;
        int n = triangle.size();
        int m = triangle[n-1].size(); 
        for(int i = 0; i<m; ++i){
            prev.push_back(triangle[n-1][i]);
        }
        for(int i = n-2; i>=0; --i){
            int k = triangle[i].size();
            vector<int> curr(k, 0);
            for(int j = 0; j<k; ++j){
                curr[j] = triangle[i][j] + min(prev[j], prev[j+1]); 
            } 
            prev = curr; 
        }
        return prev[0]; 
    }
};