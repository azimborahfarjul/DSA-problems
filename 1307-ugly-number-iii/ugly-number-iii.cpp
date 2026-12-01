class Solution {
public:
    long long lcm(long a, long b){
        long long gcd = __gcd(a, b);
        return (a/gcd)*b;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = 1, r = 1e18, ans = 0;
        while(r >= l){
            long long mid = (r-l)/2 + l; 
            long long two = mid/a + mid/b + mid/c - mid/lcm(a,b)-mid/lcm(b,c) - mid/lcm(c,a) + mid/lcm(a, lcm(b,c));
            if(two >= n){
                ans = mid;
                r = mid-1;
            }else{
                l = mid+1;
            }
        }
        return ans;
    }
};