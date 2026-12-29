class Solution {
public:
    bool isIntersect(vector<vector<int>> intervals) {
        sort(intervals.begin(), intervals.end());

        for(int i = 1; i < intervals.size(); i++) {
            if(intervals[i-1][1] >= intervals[i][0]) {
                return true;
            }
        }

        return false;
    }
};