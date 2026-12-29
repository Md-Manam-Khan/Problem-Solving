class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) 
    {
        string s = "";
        int a;
        int x = 201;
        for (int i = 0; i < strs.size(); i++)
        {
            if (strs[i].size() < x)
            {
                a = i;
                x = strs[i].size();
                s = strs[i];
            }
        }
        string st = "";
        string xt = "";
        for (int i = 0; i < s.size(); i++)
        {
            st += s[i];
            bool yes = true;
            for (int j = 0; j < strs.size(); j++)
            {
                if (j == a)
                {
                    continue;
                }
                else
                {
                    string m = strs[j];
                    if (m.find(st) != 0)
                    {
                        yes = false;
                        break;
                    }
                }
            }
            if (yes)
            {
                xt = st;
            }
        }
        return xt;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna