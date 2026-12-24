class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();
        vector<vector<int>> result;
        sort(intervals.begin(),intervals.end());
        int start = intervals[0][0];
        int end = intervals[0][1];
        for(int i=1;i<n;i++)
        {
            int s = intervals[i][0];
            int e = intervals[i][1];
            if(end>=s) //overlap
            {
                end = max(end,e);
                continue;
            }
            //push
            result.push_back({start,end});
            start =s;
            end = e;
        }
        result.push_back({start,end});
        return result;

    }
};