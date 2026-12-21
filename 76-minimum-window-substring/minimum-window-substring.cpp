
class Solution {
public:
    string minWindow(string s, string t) {

        unordered_map<char, int> mp;

        for(char c : t)
            mp[c]++;

        int low = 0, high = 0;
        int count = 0;
        int minlen = INT_MAX;
        int start = 0;

        int n = s.size();

        for(high = 0; high < n; high++)
        {
            // STEP 1: Include high and update information

            if(mp[s[high]] > 0)
                count++;

            mp[s[high]]--;

            
            // STEP 2: Shrink low while window is valid

            while(count == t.size())
            {
                // STEP 3: Update minimum answer

                int len = high - low + 1;

                if(len < minlen)
                {
                    minlen = len;
                    start = low;
                }

                // Remove low from window

                mp[s[low]]++;

                if(mp[s[low]] > 0)
                    count--;

                low++;
            }
        }

        if(minlen == INT_MAX)
            return "";

        return s.substr(start, minlen);
    }
};
