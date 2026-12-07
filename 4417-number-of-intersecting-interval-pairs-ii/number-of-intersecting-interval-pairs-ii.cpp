class Solution {
public:
    long long countIntersectingIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<int> str;
        for(auto i : intervals){
            str.push_back(i[0]);
        }
        long long ans = 0;
        for(int i = 0; i<intervals.size(); ++i){
            int a = intervals[i][1];
            int l = upper_bound(str.begin(), str.end(), a)-str.begin()-1;
            ans = 1ll*(ans + abs(i-l));
        }
        return ans; 
    }
};