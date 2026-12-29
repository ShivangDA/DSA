class Solution {
public:
    string removeDuplicates(string s) {
        string result;
        stack<char> c;

        for(auto p : s) {
            if(!c.empty() && p == c.top())
                c.pop();
            else
                c.push(p);
        }

        while(!c.empty()) {
            result += c.top();
            c.pop();
        }

        reverse(result.begin(), result.end());
        return result;
    }
};