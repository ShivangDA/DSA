
class Solution {
public:
    int findmax(vector<int>& f)
    {
        int maxc = 0;
        for(int i = 0; i < 256; i++)
        {
            maxc = max(maxc, f[i]);
        }
        return maxc;
    }

    int characterReplacement(string s, int k) {
        int low = 0, high = 0;
        int n = s.size();
        int res = 0;

        vector<int> f(256, 0);

        for(high = 0; high < n; high++)
        {
            f[s[high]]++;

            int len = high - low + 1;
            int maxfreq = findmax(f);
            int diff = len - maxfreq;

            while(diff > k)
            {
                f[s[low]]--;
                low++;

                len = high - low + 1;
                maxfreq = findmax(f);
                diff = len - maxfreq;
            }

            len = high - low + 1;
            res = max(res, len);
        }

        return res;
    }
};
