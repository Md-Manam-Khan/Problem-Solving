class Solution 
{
public:
    int countKeyChanges(string &s) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        int count = 0;
        for (int i = 1; i < s.size(); i++)
        {
            if ((s[i] == s[i - 1]) || (s[i] == toupper(s[i - 1])) || (s[i] == tolower(s[i - 1])))
            {
                ;
            }
            else
            {
                ++count;
            }
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna