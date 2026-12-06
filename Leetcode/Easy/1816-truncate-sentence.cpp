class Solution 
{
public:
    string truncateSentence(string &s, int &k) 
    {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        int i = 0, j = 0;
        for (i = 0; i < s.size(); i++)
        {
            if (s[i] == ' ')
            {
                ++j;
            }
            if (j == k)
            {
                s.erase(i);
                break;
            }
        }
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna