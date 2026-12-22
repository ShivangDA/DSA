
class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int totalSum = 0;

        int maxend = 0;
        int minend = 0;

        int maxSum = nums[0];
        int minSum = nums[0];

        for(int x : nums)
        {
            totalSum += x;

            maxend = max(x, maxend + x);
            maxSum = max(maxSum, maxend);

            minend = min(x, minend + x);
            minSum = min(minSum, minend);
        }

        if(maxSum < 0)
            return maxSum;

        return max(maxSum, totalSum - minSum);
    }
};
