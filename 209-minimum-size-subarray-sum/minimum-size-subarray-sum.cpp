class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
       int n = nums.size();
       int low = 0;
       int high = 0;
       int sum = 0;
       int mini = INT_MAX;
       while(high < n)
       {
        sum = sum + nums[high];
        while(sum >= target)
        {
            int length = high-low + 1;
            mini = min(mini,length);
            sum = sum - nums[low];
            low++;
        }
        high++;
       }
      return (mini == INT_MAX)?0:mini;
    }   
};