class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str = "";
        int n = s.size(); 
        for(auto i : words){
            str += i; 
            int sz = str.size();
            if(sz > n){
                return false;
            }
            if(sz == n){
                if(str == s){
                    return true;
                }
                return false;
            }
        }
        return false;
    }
};