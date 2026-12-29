class Solution {
public:
    int minMeetingRooms(vector<int>& start, vector<int>& end) {
        int n = start.size();
        int room = 0, res = 0;

        sort(start.begin(), start.end());
        sort(end.begin(), end.end());

        for(int i = 0, j = 0; i < n; ) {
            if(start[i] < end[j]) {
                room++;
                res = max(res, room);
                i++;
            }
            else {
                room--;
                j++;
            }
        }

        return res;
    }
};