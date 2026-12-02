class Solution {
public:
    bool check(string &a, string &b){
        int a1 = a.size(), b1 = b.size();
        if(-a1+b1 != 1){
            return false;
        }
        int i = 0, j = 0;
        while(i < a1 && j < b1){
            if(a[i] == b[j]){
                i++; j++;
            }else{
                j++;
            }
        }
        return i == a1;
    }
    int longestStrChain(vector<string>& words) {
        int n = words.size();
        vector<int> dp(n, 1);
        int ans = 0;
        sort(words.begin(), words.end(), [](string a, string b){
            return a.size() < b.size();
        });
        for(int i = 0; i<n; ++i){
            for(int j = 0; j<i; ++j){
                if(check(words[j], words[i]) && dp[i] < dp[j] + 1){
                    dp[i] = dp[j] + 1;
                }
            }
            ans = max(dp[i], ans);
        }
        return ans;
    }
};