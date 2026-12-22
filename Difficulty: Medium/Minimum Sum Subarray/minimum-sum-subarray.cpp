class Solution {
  public:
    int minSubarraySum(vector<int> &arr) {
        // code here
        int bestend = arr[0];
        int ans = arr[0];
        for(int i=1;i<arr.size();i++)
        {
            int v1 = bestend + arr[i];
            int v2 = arr[i];
            bestend = min(v1,v2);
            ans = min(ans,bestend);
        }
            return ans;
    }
};