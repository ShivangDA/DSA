
class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int maxend = 0;
        int minend = 0;
        int ans = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            int v1 = maxend + nums[i];
            int v2 = minend + nums[i];
            int v3 = nums[i];

            maxend = max(v1, max(v2, v3));
            minend = min(v1, min(v2, v3));

            ans = max(ans, max(abs(maxend), abs(minend)));
        }

        return ans;
    }
};
