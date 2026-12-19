class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int low =0, high=0,sum=0;
        int n = fruits.size();
        int res = INT_MIN;
        unordered_map<int,int>f;
        for(high=0;high<n;high++)
        {
            f[fruits[high]]++;
            while(f.size()>2)
            {
                f[fruits[low]]--;
                if(f[fruits[low]]==0)
                {
                    f.erase(fruits[low]);
                }
                low++;
            }
            if(f.size()<=2)
            {
                int len = high-low+1;
                res = max(res,len);
            }
        }
        return res;
    }
};