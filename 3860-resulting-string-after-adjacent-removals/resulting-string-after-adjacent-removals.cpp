class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(auto i : s){
            if(st.empty()){
                st.push(i);
            }else{
                char t = st.top();
                if((t == 'z' && i == 'a') or (i == 'z' && t == 'a')){
                    st.pop();
                    continue; 
                }
                int a = abs(t-i);
                if(a == 1){
                    st.pop();
                    continue;
                }
                st.push(i);
            }
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans; 
    }
};