vector<int> v;
bool flag = false;
void solve(){
    flag = true;
    auto isprime = [&](int n) -> bool {
        if (n < 2) return false;
        for (int i = 2; i * i <= n; ++i) {
            if (n % i == 0) return false;
        }
        return true;
    };
    v.push_back(2);
    for(int len = 1; len <= 10; ++len){
        int left = (len+1)/2;
        int start = pow(10, left-1);
        int end = pow(10, left);
        for(int i = start; i<end; ++i){
            string str = to_string(i);
            string rev = str;
            if(len%2 == 1){
                rev.pop_back();
            }
            reverse(rev.begin(), rev.end()); 
            int val = stoll(str + rev);
            if(val%2 == 1 && isprime(val)){
                v.push_back(val);
            }
        }
    }
}

class Solution {
public:
    int primePalindrome(int n) {
        if(flag == false){
            solve();
        }
        auto val = lower_bound(v.begin(), v.end(), n);
        return *val; 
    }
};