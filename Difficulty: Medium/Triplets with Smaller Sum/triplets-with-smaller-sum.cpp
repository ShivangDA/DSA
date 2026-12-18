class Solution {
  public:
    int countTriplets(int sum, vector<int>& arr) {
        // code here
        int n = arr.size();
        int ans = 0;
        sort(arr.begin(),arr.end());
        for(int i=0;i<n-2;i++)
        {
            if(i>0 && arr[i]==arr[i-1]) continue;
            int j=i+1;
            int k=n-1;
            
            while(j<k)
            {
                int sum_cal = arr[i] + arr[j] +arr[k];
                if(sum_cal >= sum) k--;
                else{
                    ans = ans + (k-j);
                    j++;
                }
            }
        }
        return ans;
    }
};