
class Solution {
public:
    long long maxRatings(vector<vector<int>>& units) {

        for(auto &i : units) {
            sort(i.begin(), i.end());
        }

        long long n = units.size();
        long long m = units[0].size();

        long long res = 0;
        long long k = LLONG_MAX;
        long long sumSec = 0;
        long long minSec = LLONG_MAX;

        for(int i = 0; i < n; i++) {

            res += units[i][0];

            k = min(k, (long long)units[i][0]);

            if(m >= 2) {
                sumSec += units[i][1];
                minSec = min(minSec, (long long)units[i][1]);
            }
        }

        if(m == 1 || n == 1) {
            return res;
        }

        long long ans = k + sumSec - minSec;

        return max(res, ans);
    }
};
