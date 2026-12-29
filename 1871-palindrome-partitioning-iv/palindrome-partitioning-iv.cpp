class Solution {
public:
    int isPalindrome[2001][2001];

    void solve(string s){
        int n = s.size();
        for(int i = 0; i<n; ++i){
            isPalindrome[i][i] = 1;
        }
        for(int i = 0; i<n-1; ++i){
            if(s[i] == s[i+1]){
                isPalindrome[i][i+1] = 1;
            }
        }
        for(int len = 3; len <= n; ++len){
            for(int i = 0; i<n; ++i){
                int j = i+len-1;
                if(j >= n){
                    continue;
                }
                if((s[i] == s[j]) && (isPalindrome[i+1][j-1] == 1)){
                    isPalindrome[i][j] = 1;
                }
            }
        }
    }
    
    bool checkPartitioning(string s) {
        int n = s.size();
        solve(s);
        for(int i = 0; i<n-2; ++i){
            for(int j = i+2; j<n; ++j){
                if(isPalindrome[0][i] && isPalindrome[i+1][j-1] && isPalindrome[j][n-1]){
                    return true;
                }
            }
        }
        return false;
    }
};