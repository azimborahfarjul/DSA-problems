class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        stack<int> st, rt;
        vector<int> right(n, 0), left(n, 0);

        for(int i = n-1; i>=0; --i){
            while(!st.empty() && arr[i] <= arr[st.top()]){
                st.pop();
            }
            if(st.empty()){
                right[i] = n-i;
            }else{
                right[i] = st.top()-i;
            }
            st.push(i);
        }
        for(int i = 0; i<n; ++i){
            while(!rt.empty() && arr[i] < arr[rt.top()]){
                rt.pop();
            }
            if(rt.empty()){
                left[i] = i+1;
            }else{
                left[i] = i-rt.top();
            }
            rt.push(i);
        }
        
        int ans = 0;
        int mod = 1e9+7; 
        for(int i = 0; i<n; ++i){
            ans = (ans + 1ll*arr[i]*1ll*(left[i])*(right[i]))%mod;
        }
        return ans;
    }
};