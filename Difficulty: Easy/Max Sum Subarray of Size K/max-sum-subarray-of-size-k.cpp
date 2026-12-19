class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        int low = 0, high = k-1;
        int sum = 0;
        for(int i=0 ; i <= high ; i++)
        {
            sum += arr[i];
        }
        int maxsum = sum;
        for(int i=k;i<n;i++)
        {
            sum += arr[i] - arr[i-k];
            maxsum = max(maxsum,sum);
        }
        return maxsum;
    }
};