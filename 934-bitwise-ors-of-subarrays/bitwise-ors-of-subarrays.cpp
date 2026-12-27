class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
        map<int, int> mp, sp;
        int ans = 0;
        for(auto i : arr){
            map<int, int> newmap;
            newmap[i]++;
            for(auto [x, y] : mp){
                int newval = x | i;
                newmap[newval]++; 
            }
            for(auto [x, y] : newmap){
                sp[x]++;
            }
            mp = newmap;
        }
        return sp.size(); 
    }
};