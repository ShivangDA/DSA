class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList,
                                             vector<vector<int>>& secondList) {
        vector<vector<int>> res;
        for (int i = 0, j = 0; i < firstList.size() && j < secondList.size();) {
            int lo = max(firstList[i][0], secondList[j][0]), hi = min(firstList[i][1], secondList[j][1]);
            if (lo <= hi)
                res.push_back({lo, hi});
            if (hi == firstList[i][1])
                i++;
            else
                j++;
        }
        return res;
    }
};