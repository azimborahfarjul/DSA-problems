class Solution {
public:
    int closestToTarget(vector<int>& arr, int target) {
        int n = arr.size(); 
        int ans = 1e9;
        unordered_set<int> set2;
        for(auto i : arr){
            unordered_set<int> st;
            st.insert(i);
            for(auto j : set2){
                int v = i&j;
                st.insert(v);
            }
            for(auto j : st){
                ans = min(ans, abs(target-j));
            }
            set2 = st; 
        }
        return ans; 
    }
};